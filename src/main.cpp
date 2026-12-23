#include <Geode/Geode.hpp>
#include <Geode/modify/EditorUI.hpp>
#include <Geode/modify/PlayLayer.hpp>
#include <Geode/modify/PlayerObject.hpp>
#include <Geode/modify/FLAlertLayer.hpp>
#include <Geode/ui/TextInput.hpp>
#include <Geode/utils/web.hpp>
#include <Geode/utils/base64.hpp>

#include <fmt/format.h>

#include <algorithm>
#include <cctype>
#include <cmath>
#include <cstdlib>
#include <cstring>
#include <string>
#include <vector>

// hero there, do you like my veri good code. it veri good i think.

using namespace geode::prelude;

namespace inflate {
    struct State {
        const uint8_t* in;
        size_t inlen, incnt;
        uint32_t bits;
        int nbits;
        uint8_t* out;
        size_t outlen, outcnt;
        bool err;
    };

    struct Huff {
        short count[16];
        short symbol[288];
    };

    static int getbits(State& s, int need) {
        uint32_t val = s.bits;
        while (s.nbits < need) {
            if (s.incnt >= s.inlen) { s.err = true; return 0; }
            val |= (uint32_t)s.in[s.incnt++] << s.nbits;
            s.nbits += 8;
        }
        s.bits = val >> need;
        s.nbits -= need;
        return (int)(val & ((1u << need) - 1));
    }

    static int decodeSym(State& s, const Huff& h) {
        int code = 0, first = 0, index = 0;
        for (int len = 1; len <= 15; ++len) {
            int b = getbits(s, 1);
            if (s.err) return -1;
            code |= b;
            int count = h.count[len];
            if (code - count < first)
                return h.symbol[index + (code - first)];
            index += count;
            first = (first + count) << 1;
            code <<= 1;
        }
        return -1;
    }

    static int construct(Huff& h, const short* length, int n) {
        for (int len = 0; len <= 15; ++len) h.count[len] = 0;
        for (int sym = 0; sym < n; ++sym) h.count[length[sym]]++;
        if (h.count[0] == n) return 0;

        int left = 1;
        for (int len = 1; len <= 15; ++len) {
            left <<= 1;
            left -= h.count[len];
            if (left < 0) return left;
        }

        short offs[16];
        offs[1] = 0;
        for (int len = 1; len < 15; ++len)
            offs[len + 1] = offs[len] + h.count[len];
        for (int sym = 0; sym < n; ++sym)
            if (length[sym] != 0) h.symbol[offs[length[sym]]++] = (short)sym;
        return left;
    }

    static const short lens[29] = {3,4,5,6,7,8,9,10,11,13,15,17,19,23,27,31,35,43,51,59,67,83,99,115,131,163,195,227,258};
    static const short lext[29] = {0,0,0,0,0,0,0,0,1,1,1,1,2,2,2,2,3,3,3,3,4,4,4,4,5,5,5,5,0};
    static const short dists[30] = {1,2,3,4,5,7,9,13,17,25,33,49,65,97,129,193,257,385,513,769,1025,1537,2049,3073,4097,6145,8193,12289,16385,24577};
    static const short dext[30] = {0,0,0,0,1,1,2,2,3,3,4,4,5,5,6,6,7,7,8,8,9,9,10,10,11,11,12,12,13,13};

    static bool codes(State& s, const Huff& lencode, const Huff& distcode) {
        while (true) {
            int sym = decodeSym(s, lencode);
            if (sym < 0) return false;
            if (sym < 256) {
                if (s.outcnt >= s.outlen) return false;
                s.out[s.outcnt++] = (uint8_t)sym;
            } else if (sym == 256) {
                return true;
            } else {
                sym -= 257;
                if (sym >= 29) return false;
                int len = lens[sym] + getbits(s, lext[sym]);
                if (s.err) return false;

                int dsym = decodeSym(s, distcode);
                if (dsym < 0 || dsym >= 30) return false;
                int dist = dists[dsym] + getbits(s, dext[dsym]);
                if (s.err) return false;

                if ((size_t)dist > s.outcnt) return false;
                if (s.outcnt + len > s.outlen) return false;
                while (len--) {
                    s.out[s.outcnt] = s.out[s.outcnt - dist];
                    s.outcnt++;
                }
            }
        }
    }

    static bool stored(State& s) {
        s.bits = 0; s.nbits = 0;
        if (s.incnt + 4 > s.inlen) return false;
        unsigned len  = s.in[s.incnt] | (s.in[s.incnt + 1] << 8);
        unsigned nlen = s.in[s.incnt + 2] | (s.in[s.incnt + 3] << 8);
        s.incnt += 4;
        if (len != (~nlen & 0xffff)) return false;
        if (s.incnt + len > s.inlen || s.outcnt + len > s.outlen) return false;
        memcpy(s.out + s.outcnt, s.in + s.incnt, len);
        s.outcnt += len;
        s.incnt += len;
        return true;
    }

    static bool fixedBlock(State& s) {
        static int virgin = 1;
        static Huff lencode, distcode;
        if (virgin) {
            short lengths[288];
            int sym = 0;
            for (; sym < 144; ++sym) lengths[sym] = 8;
            for (; sym < 256; ++sym) lengths[sym] = 9;
            for (; sym < 280; ++sym) lengths[sym] = 7;
            for (; sym < 288; ++sym) lengths[sym] = 8;
            construct(lencode, lengths, 288);
            for (sym = 0; sym < 30; ++sym) lengths[sym] = 5;
            construct(distcode, lengths, 30);
            virgin = 0;
        }
        return codes(s, lencode, distcode);
    }

    static bool dynamicBlock(State& s) {
        static const short order[19] = {16,17,18,0,8,7,9,6,10,5,11,4,12,3,13,2,14,1,15};
        short lengths[288 + 30];
        Huff lencode, distcode;

        int nlen  = getbits(s, 5) + 257;
        int ndist = getbits(s, 5) + 1;
        int ncode = getbits(s, 4) + 4;
        if (s.err || nlen > 286 || ndist > 30) return false;

        int idx;
        for (idx = 0; idx < ncode; ++idx) lengths[order[idx]] = (short)getbits(s, 3);
        for (; idx < 19; ++idx) lengths[order[idx]] = 0;
        if (s.err) return false;

        if (construct(lencode, lengths, 19) < 0) return false;

        idx = 0;
        while (idx < nlen + ndist) {
            int sym = decodeSym(s, lencode);
            if (sym < 0) return false;
            if (sym < 16) {
                lengths[idx++] = (short)sym;
            } else {
                int len = 0, rep;
                if (sym == 16) {
                    if (idx == 0) return false;
                    len = lengths[idx - 1];
                    rep = 3 + getbits(s, 2);
                } else if (sym == 17) {
                    rep = 3 + getbits(s, 3);
                } else {
                    rep = 11 + getbits(s, 7);
                }
                if (s.err || idx + rep > nlen + ndist) return false;
                while (rep--) lengths[idx++] = (short)len;
            }
        }

        if (lengths[256] == 0) return false;
        if (construct(lencode, lengths, nlen) < 0) return false;
        if (construct(distcode, lengths + nlen, ndist) < 0) return false;

        return codes(s, lencode, distcode);
    }

    static size_t decompressGzip(const uint8_t* in, size_t inlen, uint8_t* out, size_t outlen) {
        if (inlen < 18) return 0;
        if (in[0] != 0x1f || in[1] != 0x8b || in[2] != 0x08) return 0;

        uint8_t flags = in[3];
        size_t pos = 10;

        if (flags & 0x04) {
            if (pos + 2 > inlen) return 0;
            size_t xlen = in[pos] | (in[pos + 1] << 8);
            pos += 2;
            if (pos + xlen > inlen) return 0;
            pos += xlen;
        }
        if (flags & 0x08) {
            while (pos < inlen && in[pos]) pos++;
            if (pos >= inlen) return 0;
            pos++;
        }
        if (flags & 0x10) {
            while (pos < inlen && in[pos]) pos++;
            if (pos >= inlen) return 0;
            pos++;
        }
        if (flags & 0x02) pos += 2;

        if (pos + 8 > inlen) return 0;

        State s{};
        s.in     = in + pos;
        s.inlen  = inlen - pos - 8;
        s.out    = out;
        s.outlen = outlen;

        int last = 0;
        while (!last) {
            last = getbits(s, 1);
            int type = getbits(s, 2);
            if (s.err) return 0;
            bool ok = false;
            if      (type == 0) ok = stored(s);
            else if (type == 1) ok = fixedBlock(s);
            else if (type == 2) ok = dynamicBlock(s);
            if (!ok) return 0;
        }
        return s.outcnt;
    }
}

struct DeathMarker {
    int order = 0;
    int cellX = 0, cellY = 0, count = 0;
    float worldX = 0.f, worldY = 0.f;
    std::vector<int> rawRecord;
};

class EditorCamera {
public:
    static void teleportTo(float worldX, float worldY) {
        auto* editorLayer = LevelEditorLayer::get();
        if (!editorLayer || !editorLayer->m_objectLayer) {
            Notification::create("Editor layer not available.", NotificationIcon::Error)->show();
            return;
        }
        auto* objectLayer = editorLayer->m_objectLayer;
        auto winSize = CCDirector::get()->getWinSize();
        float scale = objectLayer->getScale();

        if (scale <= 0.001f) {
            Notification::create("Invalid editor zoom level.", NotificationIcon::Error)->show();
            return;
        }

        CCPoint targetPos = ccp(
            (winSize.width  * 0.5f) - (worldX * scale),
            (winSize.height * 0.5f) - (worldY * scale)
        );

        objectLayer->stopAllActions();
        objectLayer->setPosition(targetPos);

        if (auto* ui = editorLayer->m_editorUI) {
            ui->constrainGameLayerPosition();
            ui->updateSlider();
        }

        CCPoint finalPos = objectLayer->getPosition();
        float finalWorldX = (winSize.width  * 0.5f - finalPos.x) / scale;
        float finalWorldY = (winSize.height * 0.5f - finalPos.y) / scale;
        float dx = std::abs(finalWorldX - worldX);
        float dy = std::abs(finalWorldY - worldY);

        if (dx > 1.f || dy > 1.f) {
        } else {
        }
    }
};

class DeathMarkerManager {
public:
    static std::string trim(const std::string& s) {
        size_t start = s.find_first_not_of(" \t\r\n");
        if (start == std::string::npos) return "";
        size_t end = s.find_last_not_of(" \t\r\n");
        return s.substr(start, end - start + 1);
    }

    static Result<std::vector<DeathMarker>> decodeAndParse(const std::string& response) {

        auto sections = splitMax(response, ';', 2);
        if (sections.size() != 3) {
            return Err("Unexpected server response format");
        }

        std::string b64 = trim(sections[2]);
        if (b64.empty()) return Err("Empty death data payload.");

        while (!b64.empty() && b64.back() == '=') b64.pop_back();
        b64.append((4 - (b64.length() % 4)) % 4, '=');

        auto decodedRes = base64::decode(b64, base64::Base64Variant::Url);
        if (!decodedRes) {
            return Err("Failed to Base64-decode death payload.");
        }

        const auto& decoded = decodedRes.unwrap();

        auto decompressedRes = decompressGzipBytes(decoded);
        if (!decompressedRes) {
            return Err(decompressedRes.unwrapErr());
        }

        const auto& bytes = decompressedRes.unwrap();
        std::string text(bytes.begin(), bytes.end());

        return parseRecords(text);
    }

private:
    static std::vector<std::string> split(const std::string& s, char d) {
        std::vector<std::string> out;
        size_t start = 0, pos;
        while ((pos = s.find(d, start)) != std::string::npos) {
            out.push_back(s.substr(start, pos - start));
            start = pos + 1;
        }
        out.push_back(s.substr(start));
        return out;
    }

    static std::vector<std::string> splitMax(const std::string& s, char d, size_t maxSplits) {
        std::vector<std::string> out;
        size_t start = 0, pos, splits = 0;
        while (splits < maxSplits && (pos = s.find(d, start)) != std::string::npos) {
            out.push_back(s.substr(start, pos - start));
            start = pos + 1;
            splits++;
        }
        out.push_back(s.substr(start));
        return out;
    }

    static Result<std::vector<uint8_t>> decompressGzipBytes(const std::vector<uint8_t>& compressed) {
        if (compressed.size() < 18) return Err("Payload too small to be gzip.");

        if (compressed[0] != 0x1f || compressed[1] != 0x8b) {
            return Err("Payload is not gzip (bad magic).");
        }

        uint32_t isize = (uint32_t)compressed[compressed.size() - 4]
                       | ((uint32_t)compressed[compressed.size() - 3] << 8)
                       | ((uint32_t)compressed[compressed.size() - 2] << 16)
                       | ((uint32_t)compressed[compressed.size() - 1] << 24);
        if (isize == 0 || isize > 16u * 1024u * 1024u) {
            isize = 4u * 1024u * 1024u;
        }
        size_t cap = (size_t)isize * 2 + 1024;

        std::vector<uint8_t> out(cap);
        size_t written = inflate::decompressGzip(
            compressed.data(), compressed.size(), out.data(), out.size());

        if (written == 0) {
            return Err("Failed to Gzip-decompress death data (inline inflate).");
        }
        out.resize(written);
        return Ok(std::move(out));
    }

    static Result<std::vector<DeathMarker>> parseRecords(const std::string& data) {
        std::vector<DeathMarker> markers;
        int skipped = 0;

        auto sections = split(data, '|');

        for (const auto& section : sections) {
            if (section.empty()) continue;
            for (const auto& raw : split(section, ';')) {
                std::string record = trim(raw);
                if (record.empty()) continue;

                auto parts = split(record, ',');
                std::vector<int> values;
                values.reserve(parts.size());
                bool valid = true;
                for (const auto& p : parts) {
                    auto r = numFromString<int>(trim(p));
                    if (!r) { valid = false; break; }
                    values.push_back(r.unwrap());
                }

                if (!valid || values.size() != 9) {
                    skipped++;
                    continue;
                }

                DeathMarker m;
                m.cellX  = values[0];
                m.cellY  = values[1];
                m.count  = values[2];
                m.worldX = static_cast<float>(m.cellX * 10 + 5);
                m.worldY = static_cast<float>(m.cellY * 10 + 5);
                m.rawRecord = std::move(values);
                markers.push_back(std::move(m));
            }
        }

        return Ok(std::move(markers));
    }
};

static int manualDeathLevelId() {
    return Mod::get()->getSavedValue<int>("manual-death-level-id", 0);
}

class DeathMarkerPopup : public geode::Popup {
protected:
    std::vector<DeathMarker> m_markers;
    int   m_selectedIndex = -1;
    bool  m_sortAscending = true;
    int   m_levelID       = 0;
    int   m_levelVersion  = 1;
    int   m_probeStep     = 0;
    int   m_usedVer       = 1;
    float m_pw = 410.f;
    float m_ph = 275.f;

    int effectiveLevelId() const {
        int const manual = manualDeathLevelId();
        return manual > 0 ? manual : m_levelID;
    }

    ScrollLayer*   m_scrollLayer   = nullptr;
    CCLabelBMFont* m_statusLabel   = nullptr;
    ButtonSprite*  m_sortBtnSprite = nullptr;
    std::vector<CCLayerColor*> m_rowBackgrounds;

    async::TaskHolder<web::WebResponse> m_fetchHolder;

    bool init() {

        auto const win = CCDirector::sharedDirector()->getWinSize();
        m_pw = std::min(410.f, win.width - 24.f);
        m_ph = std::min(275.f, win.height - 24.f);
        if (!Popup::init(m_pw, m_ph))
            return false;
        setTitle("Death Marker Browser");
        setKeypadEnabled(true);

        if (auto* layer = LevelEditorLayer::get()) {
            if (layer->m_level) {
                m_levelID      = layer->m_level->m_levelID.value();
                m_levelVersion = layer->m_level->m_levelVersion;
            }
        }

        CCSize const ws{m_pw, m_ph};
        float const cx = ws.width * 0.5f;

        m_statusLabel = CCLabelBMFont::create(
            fmt::format("Level {}{} (v{}) - Ready",
                effectiveLevelId(),
                manualDeathLevelId() > 0 ? " (manual)" : "",
                m_levelVersion).c_str(),
            "goldFont.fnt");
        m_statusLabel->setScale(0.45f);
        m_statusLabel->setPosition({cx, ws.height - 38.f});
        m_mainLayer->addChild(m_statusLabel);

        auto* topMenu = CCMenu::create();
        topMenu->setPosition({0.f, 0.f});
        m_mainLayer->addChild(topMenu);

        auto* idSpr = ButtonSprite::create("ID", "goldFont.fnt", "GJ_button_06.png", 0.42f);
        idSpr->setScale(0.85f);
        auto* idBtn = CCMenuItemSpriteExtra::create(
            idSpr, this, menu_selector(DeathMarkerPopup::onSetIdClicked));
        idBtn->setPosition({28.f, ws.height - 38.f});
        topMenu->addChild(idBtn);

        auto* fetchSpr = ButtonSprite::create("Fetch / Refresh",
            "goldFont.fnt", "GJ_button_01.png", 0.7f);
        fetchSpr->setScale(0.75f);
        auto* fetchBtn = CCMenuItemSpriteExtra::create(
            fetchSpr, this, menu_selector(DeathMarkerPopup::onFetchClicked));
        fetchBtn->setPosition({cx - 92.f, ws.height - 62.f});
        topMenu->addChild(fetchBtn);

        m_sortBtnSprite = ButtonSprite::create("Sort X: Low -> High",
            "bigFont.fnt", "GJ_button_04.png", 0.6f);
        m_sortBtnSprite->setScale(0.75f);
        auto* sortBtn = CCMenuItemSpriteExtra::create(
            m_sortBtnSprite, this, menu_selector(DeathMarkerPopup::onToggleSortClicked));
        sortBtn->setPosition({cx + 92.f, ws.height - 62.f});
        topMenu->addChild(sortBtn);

        CCSize  listSize = {std::min(350.f, ws.width - 60.f), 145.f};
        CCPoint listPos  = {(ws.width - listSize.width) * 0.5f, 48.f};

        auto* listBg = CCLayerColor::create({0, 0, 0, 90}, listSize.width, listSize.height);
        listBg->setPosition(listPos);
        m_mainLayer->addChild(listBg);

        m_scrollLayer = ScrollLayer::create(listSize);

        m_scrollLayer->setPosition({listPos.x + listSize.width * 0.5f,
                                    listPos.y + listSize.height * 0.5f});
        m_mainLayer->addChild(m_scrollLayer);

        auto* bottomMenu = CCMenu::create();
        bottomMenu->setPosition({0.f, 0.f});
        m_mainLayer->addChild(bottomMenu);

        auto* tpSpr = ButtonSprite::create("Teleport Camera (Enter)",
            "goldFont.fnt", "GJ_button_02.png", 0.75f);
        tpSpr->setScale(0.8f);
        auto* tpBtn = CCMenuItemSpriteExtra::create(
            tpSpr, this, menu_selector(DeathMarkerPopup::onTeleportClicked));
        tpBtn->setPosition({cx, 24.f});
        bottomMenu->addChild(tpBtn);

        fetchData();
        return true;
    }

    void fetchData() {
        m_probeStep = 0;
        fetchVersioned();
    }

    void fetchVersioned() {
        int const id = effectiveLevelId();
        if (id <= 0) {
            m_statusLabel->setString(
                "Level has no ID yet - upload it, or press ID to browse another level.");
            return;
        }

        int const baseVer = m_levelVersion > 0 ? m_levelVersion : 1;
        int const ver = baseVer + m_probeStep;
        m_usedVer = ver;
        m_selectedIndex = -1;
        m_statusLabel->setString(fmt::format(
            "Fetching deaths: level {}{} v{}...",
            id, manualDeathLevelId() > 0 ? " (manual)" : "", ver).c_str());

        web::WebRequest req;
        req.userAgent("");
        req.header("Content-Type", "application/x-www-form-urlencoded");
        req.bodyString(fmt::format(
            "secret=Wmfd2893gb7&levelID={}&levelVersion={}",
            id, ver));

        m_fetchHolder.spawn(
            req.post("https://www.boomlings.com/database/getGJDeathData.php"),
            [this](web::WebResponse res) {
                if (!res.ok()) {
                    m_statusLabel->setString(fmt::format("HTTP Error: {}", res.code()).c_str());
                    return;
                }
                auto body = res.string();
                if (!body) {
                    m_statusLabel->setString("Failed to read server response.");
                    return;
                }

                std::string raw = DeathMarkerManager::trim(body.unwrap());

                if (raw.empty() || raw == "-1") {
                    noDataOrProbe();
                    return;
                }

                if (raw.back() == ';') {
                    noDataOrProbe();
                    return;
                }

                auto parsed = DeathMarkerManager::decodeAndParse(raw);
                if (!parsed) {
                    m_statusLabel->setString(parsed.unwrapErr().c_str());
                    return;
                }

                m_markers = std::move(parsed.unwrap());
                sortAndRebuildList();
            });
    }

    void noDataOrProbe() {
        if (m_probeStep < 4) {
            m_probeStep++;
            fetchVersioned();
            return;
        }
        int const baseVer = m_levelVersion > 0 ? m_levelVersion : 1;
        m_statusLabel->setString(fmt::format(
            "No deaths uploaded for level {} (checked v{}-v{}).",
            effectiveLevelId(), baseVer, baseVer + 4).c_str());
    }

    void sortAndRebuildList() {
        std::sort(m_markers.begin(), m_markers.end(),
            [this](const DeathMarker& a, const DeathMarker& b) {
                if (a.worldX == b.worldX) return a.worldY < b.worldY;
                return m_sortAscending ? a.worldX < b.worldX : a.worldX > b.worldX;
            });

        for (size_t i = 0; i < m_markers.size(); ++i)
            m_markers[i].order = static_cast<int>(i + 1);

        m_statusLabel->setString(fmt::format(
            "Level {}{} (v{}) | Loaded {} death markers",
            effectiveLevelId(), manualDeathLevelId() > 0 ? " (manual)" : "",
            m_usedVer, m_markers.size()).c_str());

        rebuildScrollList();
    }

    void rebuildScrollList() {
        auto* content = m_scrollLayer->m_contentLayer;
        content->removeAllChildren();
        m_rowBackgrounds.clear();

        const float rowHeight = 28.f;
        const float listWidth = m_scrollLayer->getContentSize().width;
        const float scrollH   = m_scrollLayer->getContentSize().height;
        const float totalH    = std::max(scrollH, rowHeight * static_cast<float>(m_markers.size()));

        content->setContentSize({listWidth, totalH});

        if (m_markers.empty()) {
            auto* empty = CCLabelBMFont::create("No markers found.", "bigFont.fnt");
            empty->setScale(0.5f);
            empty->setPosition({listWidth * 0.5f, scrollH * 0.5f});
            content->addChild(empty);
            content->setPositionY(0.f);
            return;
        }

        auto* rowMenu = CCMenu::create();
        rowMenu->setPosition({0.f, 0.f});
        rowMenu->setContentSize({listWidth, totalH});
        content->addChild(rowMenu);

        for (size_t i = 0; i < m_markers.size(); ++i) {
            const auto& m = m_markers[i];
            const float yBottom = totalH - (static_cast<float>(i + 1) * rowHeight);

            ccColor4B bg = (i % 2 == 0) ? ccColor4B{255,255,255,18}
                                        : ccColor4B{0,0,0,35};
            auto* rowBg = CCLayerColor::create(bg, listWidth, rowHeight - 1.f);
            rowBg->setPosition({0.f, yBottom});
            content->addChild(rowBg, -1);
            m_rowBackgrounds.push_back(rowBg);

            auto text = fmt::format(
                "Marker #{}   |   X: {:.0f}   |   Y: {:.0f}   |   Count: {}",
                m.order, m.worldX, m.worldY, m.count);
            auto* label = CCLabelBMFont::create(text.c_str(), "chatFont.fnt");
            label->setScale(0.72f);
            label->setAnchorPoint({0.f, 0.5f});
            label->setPosition({10.f, yBottom + rowHeight * 0.5f});
            content->addChild(label);

            auto* hitArea = CCNode::create();
            hitArea->setContentSize({listWidth, rowHeight});
            hitArea->setAnchorPoint({0.f, 0.f});
            auto* rowBtn = CCMenuItemSpriteExtra::create(
                hitArea, this, menu_selector(DeathMarkerPopup::onSelectRow));
            rowBtn->setTag(static_cast<int>(i));
            rowBtn->setPosition({listWidth * 0.5f, yBottom + rowHeight * 0.5f});
            rowMenu->addChild(rowBtn);
        }

        content->setPositionY(scrollH - totalH);
        if (!m_markers.empty()) selectMarker(0);
    }

    void selectMarker(int index) {
        if (index < 0 || index >= static_cast<int>(m_markers.size())) return;
        m_selectedIndex = index;

        for (size_t i = 0; i < m_rowBackgrounds.size(); ++i) {
            auto* bg = m_rowBackgrounds[i];
            if (static_cast<int>(i) == m_selectedIndex) {
                bg->setColor({80, 200, 120});
                bg->setOpacity(110);
            } else {
                ccColor3B base = (i % 2 == 0) ? ccColor3B{255,255,255}
                                              : ccColor3B{0,0,0};
                GLubyte op = (i % 2 == 0) ? 18 : 35;
                bg->setColor(base);
                bg->setOpacity(op);
            }
        }
    }

    void teleportToSelected() {
        if (m_selectedIndex < 0 || m_selectedIndex >= static_cast<int>(m_markers.size())) {
            Notification::create("Select a death marker first!", NotificationIcon::Warning)->show();
            return;
        }
        const auto& m = m_markers[m_selectedIndex];
        EditorCamera::teleportTo(m.worldX, m.worldY);
        Notification::create(fmt::format(
            "Teleported to Marker #{} (X: {:.0f}, Y: {:.0f})",
            m.order, m.worldX, m.worldY), NotificationIcon::Success)->show();
    }

    void onFetchClicked(CCObject*)      { fetchData(); }
    void onSetIdClicked(CCObject*);
    void onToggleSortClicked(CCObject*) {
        m_sortAscending = !m_sortAscending;
        if (m_sortBtnSprite)
            m_sortBtnSprite->setString(m_sortAscending
                ? "Sort X: Low -> High" : "Sort X: High -> Low");
        if (!m_markers.empty()) sortAndRebuildList();
    }
    void onSelectRow(CCObject* sender)  { selectMarker(sender->getTag()); }
    void onTeleportClicked(CCObject*)   { teleportToSelected(); }

    void keyDown(enumKeyCodes key, double ts) override {
        if (key == KEY_Enter) { teleportToSelected(); return; }
        Popup::keyDown(key, ts);
    }

public:
    static DeathMarkerPopup* create() {
        auto* ret = new DeathMarkerPopup();
        if (ret && ret->init()) { ret->autorelease(); return ret; }
        CC_SAFE_DELETE(ret);
        return nullptr;
    }
};

class LevelIdPopup : public geode::Popup {
protected:
    TextInput* m_input = nullptr;

    bool init() {
        if (!Popup::init(270.f, 175.f)) return false;
        setTitle("Deaths: level ID");
        setKeypadEnabled(true);

        auto* l1 = CCLabelBMFont::create("Fetch deaths for this level ID:", "chatFont.fnt");
        l1->setScale(0.9f);
        l1->setPosition({135.f, 120.f});
        m_mainLayer->addChild(l1);

        auto* l2 = CCLabelBMFont::create("0 = use the level you have open", "chatFont.fnt");
        l2->setScale(0.75f);
        l2->setColor({185, 185, 200});
        l2->setPosition({135.f, 101.f});
        m_mainLayer->addChild(l2);

        m_input = TextInput::create(170.f, "e.g. 1234567", "chatFont.fnt");
        m_input->setPosition({135.f, 70.f});
        m_input->setFilter("0123456789");
        m_input->setMaxCharCount(10);
        if (int const cur = manualDeathLevelId(); cur > 0)
            m_input->setString(std::to_string(cur));
        m_mainLayer->addChild(m_input);

        auto* okSpr = ButtonSprite::create("Save", "goldFont.fnt", "GJ_button_01.png", 0.6f);
        auto* okBtn = CCMenuItemSpriteExtra::create(
            okSpr, this, menu_selector(LevelIdPopup::onSave));
        okBtn->setPosition({135.f, 28.f});
        auto* menu = CCMenu::create();
        menu->setPosition({0.f, 0.f});
        menu->addChild(okBtn);
        m_mainLayer->addChild(menu);
        return true;
    }

    void onSave(CCObject*) {
        int val = 0;
        auto const text = std::string(m_input->getString());
        try { val = std::stoi(text); } catch (...) { val = 0; }
        val = std::max(0, val);
        Mod::get()->setSavedValue("manual-death-level-id", val);

        keyBackClicked();
        Notification::create(
            val > 0 ? fmt::format("Deaths now fetched for level {}.", val)
                    : "Using the open level again.",
            NotificationIcon::Success)->show();

        if (auto* p = DeathMarkerPopup::create()) p->show();
    }

public:
    static LevelIdPopup* create() {
        auto* ret = new LevelIdPopup();
        if (ret && ret->init()) { ret->autorelease(); return ret; }
        CC_SAFE_DELETE(ret);
        return nullptr;
    }
};

void DeathMarkerPopup::onSetIdClicked(CCObject*) {
    if (auto* p = LevelIdPopup::create()) p->show();
}

class $modify(DeathBrowserEditorUI, EditorUI) {
    bool init(LevelEditorLayer* editorLayer) {
        if (!EditorUI::init(editorLayer)) return false;

        auto* spr = ButtonSprite::create("Deaths", "goldFont.fnt", "GJ_button_05.png", 0.6f);
        spr->setScale(0.65f);

        auto* btn = CCMenuItemSpriteExtra::create(
            spr, this, menu_selector(DeathBrowserEditorUI::onOpenDeathBrowser));
        btn->setID("death-marker-browser-btn"_spr);

        if (auto* undo = this->getChildByID("undo-menu")) {
            undo->addChild(btn);
            undo->updateLayout();
        } else {
            auto winSize = CCDirector::get()->getWinSize();
            auto* menu = CCMenu::createWithItem(btn);
            menu->setPosition({95.f, winSize.height - 22.f});
            this->addChild(menu, 10);
        }
        return true;
    }

    void onOpenDeathBrowser(CCObject*) {
        if (auto* p = DeathMarkerPopup::create()) p->show();
    }
};

namespace radar {
    FMOD::Channel* activeMusicChannel(FMOD::Sound** outSound);
}

bool g_tpSyncMusic = false;
bool g_tpSyncLoaded = false;
bool g_tpArmed = false;
float g_tpOpenX = 0.f;
float g_tpOpenX2 = 0.f;
bool g_tpOpenP2Dormant = false;

inline bool tpSyncEnabled() {
    if (!g_tpSyncLoaded) {
        g_tpSyncMusic = Mod::get()->getSavedValue<bool>("tp-sync-music", false);
        g_tpSyncLoaded = true;
    }
    return g_tpSyncMusic;
}

inline bool tpMusicFix32() {
    return Mod::get()->getSettingValue<bool>("musicSync");
}

static double idealTimeToX(double startX,
    std::vector<std::pair<double, int>> const& portals, double targetX)
{
    constexpr double norm = 311.58;
    auto gridSpeed = [norm](int level) -> double {
        switch (level) {
            case 0: return norm * 0.5;
            case 2: return norm * 2.0;
            case 3: return norm * 3.0;
            case 4: return norm * 4.0;
            default: return norm;
        }
    };
    double t = 0.0, x = startX, v = norm;
    size_t i = 0;
    while (i < portals.size() && portals[i].first <= x) v = gridSpeed(portals[i++].second);
    while (x < targetX && i < portals.size()) {
        double const px = portals[i].first;
        if (px <= x) { v = gridSpeed(portals[i++].second); continue; }
        double const seg = std::min(px, targetX);
        t += (seg - x) / v;
        x = seg;
        v = gridSpeed(portals[i++].second);
    }
    if (x < targetX) t += (targetX - x) / v;
    return t;
}

static double deltaIdealTime(double xA,
    std::vector<std::pair<double, int>> const& portals, double xB)
{
    return xA <= xB ? idealTimeToX(xA, portals, xB) : -idealTimeToX(xB, portals, xA);
}

struct TpRunSim {
    bool ok = false;
    const char* reason = "";
    double tFloat = 0.0;
    double tIdeal = 0.0;
    long steps = 0;
    bool capped = false;
};

static TpRunSim simulateRunToX(double startX,
    std::vector<std::pair<double, int>> const& portals, double targetX, bool needFloat)
{
    TpRunSim r;
    constexpr double norm = 311.58;
    auto gridSpeed = [norm](int level) -> float {
        switch (level) {
            case 0: return static_cast<float>(norm * 0.5);
            case 2: return static_cast<float>(norm * 2.0);
            case 3: return static_cast<float>(norm * 3.0);
            case 4: return static_cast<float>(norm * 4.0);
            default: return static_cast<float>(norm);
        }
    };
    if (std::abs(targetX - startX) < 1.0) { r.reason = "target within 1 px of start"; return r; }
    if (std::abs(targetX - startX) > 250.0e6) { r.reason = "absurd distance (>250M px)"; return r; }

    bool const backward = targetX < startX;
    double const from = backward ? targetX : startX;
    double const to = backward ? startX : targetX;

    r.tIdeal = idealTimeToX(from, portals, to);
    if (backward) r.tIdeal = -r.tIdeal;
    if (!(std::abs(r.tIdeal) > 0.0 && r.tIdeal < 1.0e7 && r.tIdeal > -1.0e7)) {
        r.reason = "sim time unusable";
        return r;
    }
    r.ok = true;

    if (!needFloat || backward) { r.tFloat = r.tIdeal; return r; }

    constexpr long kMaxFloatSteps = 2'000'000L;
    float sx = static_cast<float>(startX);
    float vf = static_cast<float>(norm);
    double tF = 0.0;
    size_t pf = 0;
    while (pf < portals.size() && portals[pf].first <= sx)
        vf = gridSpeed(portals[pf++].second);
    constexpr double dt = 1.0 / 60.0;
    long guard = 0, stagnated = 0;
    while (static_cast<double>(sx) < targetX && guard++ < kMaxFloatSteps) {
        float const old = sx;
        sx = sx + static_cast<float>(vf * dt);
        tF += dt;
        if (sx == old) { if (++stagnated > 1000) break; } else stagnated = 0;
        while (pf < portals.size() && portals[pf].first <= sx)
            vf = gridSpeed(portals[pf++].second);
    }
    r.steps = guard;
    if (guard >= kMaxFloatSteps) {
        r.capped = true;
        r.tFloat = r.tIdeal;
    }
    if (!(tF > 0.0 && tF < 1.0e7)) { r.tFloat = r.tIdeal; r.capped = true; }
    else r.tFloat = tF;
    return r;
}

static double wrappedDiff(double a, double b, double lenMs)
{
    double d = a - b;
    if (lenMs > 1000.0) {
        d = std::fmod(d + lenMs * 0.5, lenMs);
        if (d < 0.0) d += lenMs;
        d -= lenMs * 0.5;
    }
    return d;
}

struct MusicSnap {
    FMOD::Channel* ch = nullptr;
    FMOD::Sound* snd = nullptr;
    FMODMusic const* entry = nullptr;
    int musicId = -9999;
    unsigned int posMs = 0;
    unsigned int lenMs = 0;
    bool playing = false;
    bool found = false;
};

static void snapMusic(MusicSnap& out)
{
    out = MusicSnap{};
    auto* eng = FMODAudioEngine::sharedEngine();
    if (!eng) { return; }
    for (auto const& kv : eng->m_fmodMusic) {
        auto* ch = eng->channelForChannelID(kv.second.m_channelID);
        bool playing = false;
        unsigned int pos = 0, len = 0;
        if (ch) {
            ch->isPlaying(&playing);
            ch->getPosition(&pos, FMOD_TIMEUNIT_MS);
        }
        if (kv.second.m_sound) kv.second.m_sound->getLength(&len, FMOD_TIMEUNIT_MS);
        if (ch && (!out.found || (playing && !out.playing))) {
            out = MusicSnap{};
            out.ch = ch; out.snd = kv.second.m_sound; out.entry = &kv.second;
            out.posMs = pos; out.lenMs = len; out.playing = playing;
            out.found = true; out.musicId = kv.first;
        }
    }
    for (int id = 0; id <= 6; ++id) {
        auto* ach = eng->getActiveMusicChannel(id);
        bool const mp = eng->isMusicPlaying(id);
        if (!ach && !mp) continue;
        if (out.found && ach && ach == out.ch) out.musicId = id;
    }
}

static double seekMusic(MusicSnap const& m, double targetMs, char const* why, unsigned int& seekTo)
{
    seekTo = 0;
    auto* eng = FMODAudioEngine::sharedEngine();
    if (!eng || !m.found || m.musicId == -9999) {
        return -1.0;
    }

    double const len = static_cast<double>(m.lenMs);
    if (len > 1000.0) {
        targetMs = std::fmod(targetMs, len);
        if (targetMs < 0.0) targetMs += len;
    } else if (!(targetMs >= 0.0)) {
        return -1.0;
    }
    seekTo = static_cast<unsigned int>(targetMs);

    eng->setMusicTimeMS(seekTo, false, m.musicId);
    unsigned int const now = eng->getMusicTimeMS(m.musicId);
    double const d = std::abs(wrappedDiff(static_cast<double>(now),
        static_cast<double>(seekTo), len));
    return d;
}

struct SongSample {
    double x = 0.0;
    double ms = 0.0;
};
struct SongAnchor {
    PlayLayer* pl = nullptr;
    std::vector<SongSample> s;

    void add(PlayLayer* p, SongSample const& v) {
        if (pl != p) { pl = p; s.clear(); }

        if (!s.empty() && std::abs(s.back().x - v.x) < 2.0) s.back() = v;
        else s.push_back(v);
        if (s.size() > 6) s.erase(s.begin());
    }

    double slope(std::vector<std::pair<double, int>> const& portals, double& bestDt) const {
        bestDt = -1.0;
        double k = 1000.0;
        for (size_t i = 0; i + 1 < s.size(); i++) {
            for (size_t j = i + 1; j < s.size(); j++) {
                double const dt = deltaIdealTime(s[i].x, portals, s[j].x);
                if (std::abs(dt) < 0.75) continue;
                double const cand = (s[j].ms - s[i].ms) / dt;
                if (cand < 200.0 || cand > 5000.0) continue;
                if (std::abs(dt) > bestDt) { bestDt = dt; k = cand; }
            }
        }
        return k;
    }
    SongSample const* last() const { return s.empty() ? nullptr : &s.back(); }
};
static SongAnchor g_anchor;

static void captureSongAnchor(PlayLayer* pl, double x)
{
    if (!pl) return;
    MusicSnap m;
    snapMusic(m);
    if (!m.found || m.musicId == -9999 || m.lenMs == 0) return;
    auto* eng = FMODAudioEngine::sharedEngine();
    if (!eng) return;
    double const ms = static_cast<double>(eng->getMusicTimeMS(m.musicId));
    g_anchor.add(pl, SongSample{x, ms});
}

struct MusicCheckNode : cocos2d::CCNode {
    int musicId = -9999;
    unsigned int target = 0;
    int frames = 0;
    char tag[24] = {0};

    void update(float) override {
        if (++frames < 3) return;
        auto* eng = FMODAudioEngine::sharedEngine();
        if (eng) {
            unsigned int const after = musicId != -9999 ? eng->getMusicTimeMS(musicId) : 0;
            long long d = static_cast<long long>(after) - static_cast<long long>(target);
            if (d < 0) d = -d;
        }
        removeFromParent();
    }

    static MusicCheckNode* schedule(int musicId, unsigned int target, char const* who) {
        if (!CCDirector::sharedDirector() || !CCDirector::sharedDirector()->getRunningScene())
            return nullptr;
        auto* n = new MusicCheckNode();
        if (!n->init()) { delete n; return nullptr; }
        n->autorelease();
        n->musicId = musicId;
        n->target = target;
        std::snprintf(n->tag, sizeof(n->tag), "%s", who);
        auto* scene = CCDirector::sharedDirector()->getRunningScene();
        scene->addChild(n, 9999);
        n->scheduleUpdate();
        return n;
    }
};

struct SongAt {
    bool ok = false;
    double ms = 0.0;
    double songOffMs = 0.0;
    double tSel = 0.0;
    double tIdeal = 0.0;
    double tFloat = 0.0;
    char const* reason = "";
};

static SongAt songAtX(PlayLayer* pl, std::vector<std::pair<double, int>> const& portals,
    double startX, double x)
{
    SongAt s;
    if (!pl) { s.reason = "no PlayLayer"; return s; }
    bool const fix32 = tpMusicFix32();
    s.songOffMs = pl->m_levelSettings
        ? static_cast<double>(pl->m_levelSettings->m_songOffset) * 1000.0 : 0.0;
    auto const sim = simulateRunToX(startX, portals, x, fix32);
    s.reason = sim.reason;
    s.tIdeal = sim.tIdeal; s.tFloat = sim.tFloat;
    if (!sim.ok) return s;
    s.ok = true;
    s.tSel = fix32 ? sim.tFloat : sim.tIdeal;
    s.ms = s.songOffMs + s.tSel * 1000.0;
    return s;
}

struct Target {
    bool ok = false;
    double ms = 0.0;
    double modelMs = 0.0;
    double slope = 1000.0;
    double anchorX = 0.0;
    double anchorMs = 0.0;
    bool measured = false;
    char const* reason = "";
};

static Target targetSongMsAtX(PlayLayer* pl,
    std::vector<std::pair<double, int>> const& portals, double startX, double targetX)
{
    Target t;
    auto const want = songAtX(pl, portals, startX, targetX);
    t.reason = want.reason;
    t.modelMs = want.ms;
    t.ok = want.ok;
    t.ms = want.ms;

    if (g_anchor.pl != pl) return t;
    auto const* a = g_anchor.last();
    if (!a) return t;

    double bestDt = -1.0;
    t.slope = g_anchor.slope(portals, bestDt);
    double const d = deltaIdealTime(a->x, portals, targetX);
    t.ms = a->ms + t.slope * d;
    t.anchorX = a->x;
    t.anchorMs = a->ms;
    t.measured = true;
    t.ok = true;
    return t;
}

static std::string decodeLevelString(PlayLayer* pl)
{
    if (!pl || !pl->m_level) return "";
    auto const& ls = pl->m_level->m_levelString;
    std::string s(ls.c_str(), ls.size());
    if (s.empty()) return "";
    if (s.size() > 4 && s[0] == 's' && std::isdigit(static_cast<unsigned char>(s[1]))
        && std::isdigit(static_cast<unsigned char>(s[2])) && s[3] == '-')
        s = s.substr(4);
    auto looksLikeObjects = [](std::string const& t) {
        return t.find("kA") != std::string::npos && t.find(';') != std::string::npos;
    };
    if (looksLikeObjects(s)) return s;
    std::string data = cocos2d::ZipUtils::decompressString(s, false, 0);
    if (looksLikeObjects(data)) return data;
    data = cocos2d::ZipUtils::decompressString(s, false, 11);
    if (looksLikeObjects(data)) return data;
    data.clear();
    std::string b = LevelTools::base64DecodeString(s);
    unsigned char* infl = nullptr;
    int const n = cocos2d::ZipUtils::ccInflateMemory(
        reinterpret_cast<unsigned char*>(b.data()), static_cast<unsigned int>(b.size()), &infl);
    if (n > 0 && infl) {
        data.assign(reinterpret_cast<char*>(infl), static_cast<size_t>(n));
        std::free(infl);
    }
    return looksLikeObjects(data) ? data : std::string();
}

static void parseLevelForSync(PlayLayer* pl,
    std::vector<std::pair<double, int>>& portals, double& startX)
{
    portals.clear();
    startX = 0.0;
    char const* src = "default 0";
    if (pl->m_startPosObject) {
        startX = static_cast<double>(pl->m_startPosObject->m_startPosition.x);
        src = "start-pos object";
    }
    std::string const data = decodeLevelString(pl);
    long nSeg = 0;
    double spStart = 1e300;
    if (data.empty()) {
    } else {
        size_t pos = 0;
        while (pos < data.size()) {
            size_t const end = data.find(';', pos);
            std::string const seg = data.substr(pos, end == std::string::npos ? std::string::npos : end - pos);
            pos = end == std::string::npos ? data.size() : end + 1;
            if (seg.empty() || seg[0] < '0' || seg[0] > '9') continue;
            nSeg++;
            int id = -1; double x = 0.0; bool hasX = false; bool first = true;
            size_t p = 0;
            while (p < seg.size()) {
                size_t const c1 = seg.find(',', p);
                if (c1 == std::string::npos) break;
                std::string key = seg.substr(p, c1 - p);
                size_t const c2 = seg.find(',', c1 + 1);
                std::string val = seg.substr(c1 + 1, c2 == std::string::npos ? std::string::npos : c2 - c1 - 1);
                p = c2 == std::string::npos ? seg.size() : c2 + 1;
                if (first && key != "1") break;
                first = false;
                try {
                    if (key == "1") id = std::stoi(val);
                    else if (key == "2" || key == "kA2") { x = std::stod(val); hasX = true; }
                } catch (...) {}
            }
            if (id >= 200 && id <= 204 && hasX) portals.push_back({x, id - 200});
            else if (id == 12 && hasX) spStart = std::min(spStart, x);
        }
        std::sort(portals.begin(), portals.end());
        if (!pl->m_startPosObject && spStart < 1e299) { startX = spStart; src = "parsed id12"; }
    }
    std::string dump;
    for (size_t i = 0; i < portals.size() && i < 12; i++)
        dump += fmt::format("{:.0f}:L{} ", portals[i].first, portals[i].second);
}

static void tpSyncMusicToX(PlayLayer* pl, double targetX,
    std::vector<std::pair<double, int>> const& portals, double startX, char const* who)
{
    if (!pl) return;
    auto const tgt = targetSongMsAtX(pl, portals, startX, targetX);

    if (!tgt.ok) {
        return;
    }

    MusicSnap m;
    snapMusic(m);
    if (!m.found) return;

    unsigned int seekTo = 0;
    if (seekMusic(m, tgt.ms, "tp", seekTo) < 0.0) return;
    MusicCheckNode::schedule(m.musicId, seekTo, who);
}

struct TpContract {
    PlayerObject* who = nullptr;
    float targetX = 0.f;
    float targetY = 0.f;
    float fromX = 0.f;
    bool  fromValid = false;
    int frames = 0;
    int fires  = 0;
    int pins   = 0;
};
static TpContract g_tpContract[2];

static constexpr int kTpContractFrames = 20;
static constexpr float kTpPinTolerancePx = 1.0f;

static constexpr float kTpForwardBudgetPx = 100.f;
static constexpr float kTpRestorePx = 64.f;

static bool contractSlotReusable(TpContract const& c, PlayerObject* p) {
    if (!c.who || c.who == p || c.frames <= 0) return true;
    auto* gl = p ? p->m_gameLayer : nullptr;
    if (!gl) return true;
    return c.who != gl->m_player1 && c.who != gl->m_player2;
}

static void armTeleportContract(PlayerObject* p, char const* why, float fromX = 0.f) {
    if (!p) return;
    TpContract* slot = nullptr;
    for (auto& c : g_tpContract)
        if (c.who == p) { slot = &c; break; }
    if (!slot)
        for (auto& c : g_tpContract)
            if (!c.who || c.frames <= 0) { slot = &c; break; }
    if (!slot)
        for (auto& c : g_tpContract)
            if (contractSlotReusable(c, p)) {
                slot = &c;
                break;
            }
    if (!slot) {

        slot = &g_tpContract[0];
    }
    bool const fresh = (slot->who != p);
    slot->who = p;
    slot->targetX = p->m_position.x;
    slot->targetY = p->m_position.y;
    slot->fromX = fromX;
    slot->fromValid = true;
    slot->frames = kTpContractFrames;
    if (fresh) { slot->fires = 0; slot->pins = 0; }
}

static bool teleportContractActive(PlayerObject* p) {
    for (auto& c : g_tpContract)
        if (c.who == p && c.frames > 0) return true;
    return false;
}

static void syncCameraTo(PlayerObject* self, float x, float y) {
    auto* gl = self ? self->m_gameLayer : nullptr;
    if (!gl) return;
    auto& gs = gl->m_gameState;
    cocos2d::CCPoint const cam{ x, y };
    gs.m_cameraPosition = cam;
    gs.m_cameraLastPosition = cam;
    gs.m_cameraStepDiff = cocos2d::CCPointZero;
    gs.m_cameraDeltaPosition = cocos2d::CCPointZero;
    gs.m_teleportCameraEaseTimer = 0.f;
}

static bool enforceTeleportContract(PlayerObject* self) {
    int slot = -1;
    for (int i = 0; i < 2; ++i)
        if (g_tpContract[i].who == self && g_tpContract[i].frames > 0) { slot = i; break; }
    if (slot < 0) return false;
    auto& c = g_tpContract[slot];

    if (self->m_isDead) {
        c.who = nullptr;
        return false;
    }

    float const x = self->m_position.x;
    if (x < c.targetX - kTpPinTolerancePx) {
        self->setPositionX(c.targetX);
        self->m_position.x = c.targetX;

        syncCameraTo(self, c.targetX, self->m_position.y);
        if (auto* pl = typeinfo_cast<PlayLayer*>(self->m_gameLayer))
            pl->checkCameraLimitAfterTeleport(self, 0.f);
        ++c.pins;
    } else if (x > c.targetX + kTpForwardBudgetPx) {
        bool const putBack = c.fromValid && std::abs(x - c.fromX) <= kTpRestorePx;
        if (putBack) {
            self->setPositionX(c.targetX);
            self->m_position.x = c.targetX;
            syncCameraTo(self, c.targetX, self->m_position.y);
            if (auto* pl = typeinfo_cast<PlayLayer*>(self->m_gameLayer))
                pl->checkCameraLimitAfterTeleport(self, 0.f);
            ++c.pins;
        } else {
            c.targetX = x;
            c.targetY = self->m_position.y;
        }
    }
    self->m_lastPlayerPos = self->m_position;
    self->m_wasTeleported = true;
    return true;
}

class $modify(TpContractPlayer, PlayerObject) {
    void update(float dt) {
        bool const mine = enforceTeleportContract(this);
        PlayerObject::update(dt);
        if (!mine) return;

        for (auto& c : g_tpContract) {
            if (c.who != this || c.frames <= 0) continue;
            m_wasTeleported = true;
            --c.frames;
            ++c.fires;
            if (c.frames == 0) {
                c.who = nullptr;
            }
        }
    }
};

class TeleportWatchNode : public CCNode {
public:
    struct State {
        float lastX = 1e30f, lastY = 0.f;
        float targetX = 0.f, targetY = 0.f;
        float fromX = 0.f;
        bool  fromValid = false;
        int   guard   = 0;
        int   restores = 0;
    };

    enum class Which : char { P1, P2 };

    static constexpr int kGuardFrames = 90;
    static constexpr int kMaxRestores = 1;
    static constexpr float kDragPx = 40.f;
    static constexpr float kRestartDropPx = 5000.f;

    static TeleportWatchNode* s_self;
    static TeleportWatchNode* self() { return s_self; }

    static TeleportWatchNode* create() {
        auto* ret = new TeleportWatchNode();
        if (ret && ret->init()) {
            ret->autorelease();
            ret->scheduleUpdate();
            s_self = ret;
            return ret;
        }
        CC_SAFE_DELETE(ret);
        return nullptr;
    }
    ~TeleportWatchNode() override { if (s_self == this) s_self = nullptr; }

    void arm(Which w, float x, float y, float fromX) {
        State& s = (w == Which::P1) ? s1 : s2;
        s.targetX = x;
        s.targetY = y;
        s.fromX = fromX;
        s.fromValid = true;
        s.guard = kGuardFrames;
        s.lastX = x;
        s.lastY = y;
        s.restores = 0;
    }

    void cancelAll() {
        for (auto& c : g_tpContract) { c.who = nullptr; c.frames = 0; }
        s1.guard = 0;
        s2.guard = 0;
    }

    static void clearCarriedState(PlayerObject* p) {
        p->m_objectSnappedTo = nullptr;
        p->m_snapDistance = 0.0;
        p->m_currentSlope = nullptr;
        p->m_currentSlope2 = nullptr;
        p->m_isOnSlope = false;
        p->m_wasOnSlope = false;
        p->m_lastSlopeSnapY = 0.0;
        p->m_lastSlopeSnapOffset = 0.0;
        p->m_lastSlopeSnapAtFarEdge = false;
        p->m_lastSlopeSnapAtNearEdge = false;
        p->m_lastPlayerPos = p->m_position;
    }

    void tickFor(char const* who, PlayerObject* p, State& s, PlayLayer* pl,
                 bool reverse) {
        if (!p) return;
        float const preX = s.lastX;
        float x = p->m_position.x;
        float const y = p->m_position.y;

        if (preX > 1e29f) {
            s.lastX = x; s.lastY = y;
            return;
        }

        bool const pinned = teleportContractActive(p);

        if (s.guard > 0) {

            auto restoreToTarget = [&]() {
                ++s.restores;
                if (s.restores <= kMaxRestores) {
                    x = s.targetX;
                    p->m_position.x = x;
                    p->setPositionX(x);
                    p->playerTeleported();
                    p->resetCollisionLog(true);
                    clearCarriedState(p);
                    syncCameraTo(p, x, p->m_position.y);
                    pl->checkCameraLimitAfterTeleport(p, 0.f);
                    armTeleportContract(p, "snapback restore", s.fromValid ? s.fromX : x);
                } else if (s.restores == kMaxRestores + 1) {
                    s.guard = 0;
                }
            };

            if (p->m_isDead) {

                s.guard = 0;
            } else if (!reverse && !pinned && x < s.targetX - kRestartDropPx) {
                s.guard = 0;
            } else if (!reverse && !pinned && x < s.targetX - kDragPx) {

                restoreToTarget();
            } else if (!reverse && !pinned && s.fromValid &&
                       x > s.targetX + kDragPx && std::abs(x - s.fromX) <= kDragPx) {

                restoreToTarget();
            }
            s.guard--;
        }

        s.lastX = p->m_position.x;
        s.lastY = p->m_position.y;
    }

    void update(float) override {
        auto* pl = typeinfo_cast<PlayLayer*>(getParent());
        if (!pl) return;

        bool const reverse =
            pl->m_levelSettings && pl->m_levelSettings->m_reverseGameplay;
        tickFor("P1", pl->m_player1, s1, pl, reverse);
        tickFor("P2", pl->m_player2, s2, pl, reverse);

    }

private:
    State s1, s2;
};

TeleportWatchNode* TeleportWatchNode::s_self = nullptr;

static PlayLayer* livePlayLayer() {
    auto* scene = CCDirector::sharedDirector()->getRunningScene();
    if (!scene) return nullptr;
    for (auto* child : CCArrayExt<CCNode*>(scene->getChildren()))
        if (auto* pl = typeinfo_cast<PlayLayer*>(child)) return pl;
    return nullptr;
}

static void syncAfterTeleport(PlayLayer* pl, double targetX, char const* who) {
    static PlayLayer* level = nullptr;
    static std::vector<std::pair<double, int>> portals;
    static double startX = 0.0;
    if (level != pl) {
        portals.clear();
        startX = 0.0;
        parseLevelForSync(pl, portals, startX);
        level = pl;
    }
    tpSyncMusicToX(pl, targetX, portals, startX, who);
}

static void applyRadarTeleport() {
    auto* pl = livePlayLayer();
    if (!pl) {
        return;
    }
    auto* watch = TeleportWatchNode::self();
    if (watch && watch->getParent() != pl) watch = nullptr;

    auto fix = [&](PlayerObject* p, char const* who, TeleportWatchNode::Which w, float fromX) {
        if (!p) return;
        if (w == TeleportWatchNode::Which::P2 && g_tpOpenP2Dormant) {

            return;
        }
        float const x = p->m_position.x;
        float const y = p->m_position.y;

        p->setPositionX(x);
        p->playerTeleported();
        p->resetCollisionLog(true);
        TeleportWatchNode::clearCarriedState(p);

        syncCameraTo(p, x, y);
        pl->checkCameraLimitAfterTeleport(p, 0.f);

        p->m_wasTeleported = true;
        armTeleportContract(p, "popup teleport", fromX);
        if (watch) watch->arm(w, x, y, fromX);
    };
    fix(pl->m_player1, "P1", TeleportWatchNode::Which::P1, g_tpOpenX);
    fix(pl->m_player2, "P2", TeleportWatchNode::Which::P2, g_tpOpenX2);

    if (tpSyncEnabled() && pl->m_player1)
        syncAfterTeleport(pl, static_cast<double>(pl->m_player1->m_position.x), "popup");
}

static void finishRadarTeleport(char const* from) {
    if (!g_tpArmed) return;
    g_tpArmed = false;
    auto* pl = livePlayLayer();
    if (!pl || !pl->m_player1) {
        return;
    }
    float const nowX = pl->m_player1->m_position.x;
    if (std::abs(nowX - g_tpOpenX) < 0.5f) {
        return;
    }
    applyRadarTeleport();
}

class $modify(TeleportWatchPlayLayer, PlayLayer) {
#if GEODE_COMP_GD_VERSION >= 22090
    bool init(GJGameLevel* level, bool dontCreateObjects) {
        if (!PlayLayer::init(level, dontCreateObjects)) return false;
#else
    bool init(GJGameLevel* level, bool useReplay, bool dontCreateObjects) {
        if (!PlayLayer::init(level, useReplay, dontCreateObjects)) return false;
#endif
        auto* watch = TeleportWatchNode::create();
        if (watch) addChild(watch, 9999);
        return true;
    }

    void resume() {
        finishRadarTeleport("resume");
        PlayLayer::resume();
    }

    void resetLevel() {
        auto* w = TeleportWatchNode::self();
        if (w && w->getParent() == this) w->cancelAll();
        PlayLayer::resetLevel();
    }
};

class $modify(ScrollAnchorShim, FLAlertLayer) {
    void onEnter() {
        FLAlertLayer::onEnter();
        fixRadarListAnchor();
        injectTpSync();
    }

    void onExit() {
        if (g_tpArmed && isRadarTpPopup())
            finishRadarTeleport("onExit");
        FLAlertLayer::onExit();
    }

    static bool hasTpTitle(CCNode* n) {
        if (!n) return false;
        if (auto* lbl = dynamic_cast<CCLabelBMFont*>(n)) {
            char const* s = lbl->getString();
            if (s && std::strncmp(s, "Teleport player to %", 20) == 0)
                return true;
        }
        if (auto* kids = n->getChildren())
            for (auto* c : CCArrayExt<CCNode*>(kids))
                if (hasTpTitle(c)) return true;
        return false;
    }

    bool isRadarTpPopup() {
        auto* ml = getChildByID("main-layer");
        return hasTpTitle(ml ? ml : static_cast<CCNode*>(this));
    }

    void fixRadarListAnchor() {
        auto* ml = getChildByID("main-layer");
        if (!ml) return;
        auto* list = ml->getChildByID("ScrollLayer");
        if (!list || list->getZOrder() != 5) return;
        bool radar = false;
        for (auto* sib : CCArrayExt<CCNode*>(ml->getChildren())) {
            if (sib == list) continue;
            if (auto* lbl = dynamic_cast<CCLabelBMFont*>(sib)) {
                if (lbl->getString() &&
                    std::strncmp(lbl->getString(), "Object Radar", 12) == 0) {
                    radar = true;
                    break;
                }
            }
        }
        if (!radar) return;
        auto const a = list->getAnchorPoint();
        if (list->isIgnoreAnchorPointForPosition() && a.x == 0.f && a.y == 0.f)
            return;
        list->ignoreAnchorPointForPosition(true);
        list->setAnchorPoint(CCPointZero);
    }

    void injectTpSync() {
        auto* ml = getChildByID("main-layer");
        if (!ml || !isRadarTpPopup()) return;

        if (auto* pl = livePlayLayer()) {
            g_tpOpenX = pl->m_player1 ? pl->m_player1->m_position.x : 0.f;
            g_tpOpenX2 = pl->m_player2 ? pl->m_player2->m_position.x : 0.f;
            g_tpOpenP2Dormant = !pl->m_player2 ||
                (pl->m_player2->m_position.x == 0.f && pl->m_player2->m_position.y == 0.f);

            static float s_anchorX = -1.0e30f;
            if (g_tpOpenX != s_anchorX) {
                s_anchorX = g_tpOpenX;
                captureSongAnchor(pl, static_cast<double>(g_tpOpenX));
            }
        }
        g_tpArmed = true;
        if (ml->getChildByID("vaix.tp-sync-menu")) return;
        float const cx = ml->getContentSize().width * 0.5f;
        float cy = ml->getContentSize().height * 0.42f + 36.f;
        for (auto* sib : CCArrayExt<CCNode*>(ml->getChildren())) {
            if (auto* in = dynamic_cast<TextInput*>(sib)) {
                cy = in->getPositionY() + 36.f;
                break;
            }
        }
        auto* menu = CCMenu::create();
        menu->setID("vaix.tp-sync-menu");
        menu->setPosition({cx - 78.f, cy});
        ml->addChild(menu);
        auto* tog = CCMenuItemToggler::createWithStandardSprites(
            this, menu_selector(ScrollAnchorShim::onTpSyncClicked), 0.62f);
        bool const on = tpSyncEnabled();
        tog->toggle(on);
        menu->addChild(tog);
        auto* lbl = CCLabelBMFont::create("sync music", "chatFont.fnt");
        lbl->setColor(ccc3(210, 210, 230));
        lbl->setAnchorPoint({0.f, 0.5f});
        { auto const sz = lbl->getContentSize();
          if (sz.height > 0.1f) lbl->setScale(11.f / sz.height); }
        lbl->setPosition({cx - 52.f, cy});
        ml->addChild(lbl);
    }

    void onTpSyncClicked(CCObject* sender) {
        auto* tog = typeinfo_cast<CCMenuItemToggler*>(sender);

        bool const shown = tog ? tog->isOn() : g_tpSyncMusic;
        bool const want = !shown;
        g_tpSyncMusic = want;
        (void)Mod::get()->setSavedValue("tp-sync-music", g_tpSyncMusic);
    }
};
