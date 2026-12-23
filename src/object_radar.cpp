
#include <Geode/Geode.hpp>
#include <Geode/modify/PlayLayer.hpp>
#include <Geode/modify/PauseLayer.hpp>
#include <Geode/modify/EditorUI.hpp>
#include <Geode/ui/GeodeUI.hpp>
#include <Geode/ui/Popup.hpp>
#include <Geode/ui/ScrollLayer.hpp>
#include <Geode/ui/TextInput.hpp>

#include <fmt/format.h>

#ifdef _WIN32
#include <windows.h>
#include <commdlg.h>
#pragma comment(lib, "comdlg32.lib")
#endif

#include <algorithm>
#include <cctype>
#include <chrono>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <optional>
#include <string>
#include <vector>

using namespace geode::prelude;

namespace radar {

    struct Settings {
        bool calc21 = false;
        int decimals = 4;
        double minDistance = 0.0;
        bool showTriggers = false;
        bool showMarker = true;
        bool editorHud = true;
        int listCount = 25;
        bool musicSync = false;
        std::vector<int> excluded;
        bool whitelist = false;
        std::vector<int> whitelistIds;
    };

    inline std::string trimmed(std::string s) {
        auto const ws = " \t\r\n";
        auto b = s.find_first_not_of(ws);
        if (b == std::string::npos) return "";
        auto e = s.find_last_not_of(ws);
        return s.substr(b, e - b + 1);
    }

    inline Settings loadSettings() {
        Settings st;
        auto* mod = Mod::get();

        st.calc21 = mod->getSettingValue<bool>("calc21");
        st.decimals = std::clamp(mod->getSettingValue<int>("decimals"), 0, 8);
        st.showTriggers = mod->getSettingValue<bool>("showTriggers");
        st.showMarker = mod->getSettingValue<bool>("showMarker");
        st.editorHud = mod->getSettingValue<bool>("editorHud");
        st.musicSync = mod->getSettingValue<bool>("musicSync");

        auto const minDistStr = trimmed(mod->getSettingValue<std::string>("minDistance"));
        if (!minDistStr.empty()) {
            try { st.minDistance = std::max(0.0, std::stod(minDistStr)); }
            catch (...) { st.minDistance = 0.0; }
        }
        for (auto const& part : utils::string::split(mod->getSettingValue<std::string>("excludedIds"), ",")) {
            auto const p = trimmed(part);
            if (p.empty()) continue;
            try { st.excluded.push_back(std::stoi(p)); }
            catch (...) {}
        }
        st.whitelist = mod->getSettingValue<bool>("whitelistEnabled");
        for (auto const& part : utils::string::split(mod->getSettingValue<std::string>("whitelistIds"), ",")) {
            auto const p = trimmed(part);
            if (p.empty()) continue;
            try { st.whitelistIds.push_back(std::stoi(p)); }
            catch (...) {}
        }
        return st;
    }

    struct ObjEntry {
        int id = 0;
        double x = 0.0;
        double y = 0.0;
        double pct = 0.0;
    };

    struct RawObj {
        int id = 0;
        double x = 0.0;
        double y = 0.0;
        bool trig = false;
    };

    struct RadarData {
        PlayLayer* play = nullptr;
        std::vector<ObjEntry> all;
        std::vector<RawObj> raw;
        bool rawOk = false;
        bool rawTried = false;
        bool listReady = false;
        bool endReady = false;
        bool x0Ready = false;
        double x0 = 0.0;
        double x1 = 0.0;
        double endEff = 0.0;
        double farthestX = 0.0;

        int dir() const { return endEff >= 0.0 ? 1 : -1; }

        double pctOf(double x, Settings const& st) const {
            if (st.calc21) {
                return std::abs(endEff) > 1.0 ? x / endEff * 100.0 : 0.0;
            }
            double const d = x1 - x0;
            return std::abs(d) > 1e-9 ? (x - x0) / d * 100.0 : 0.0;
        }

        int sortSign(Settings const& st) const { return st.calc21 ? dir() : 1; }

        double targetXForPct(double pct, Settings const& st) const {
            if (st.calc21) return endEff * pct / 100.0;
            return x0 + (x1 - x0) * pct / 100.0;
        }

        void rebuild(Settings const& st) {
            all.clear();
            listReady = false;
            if (!play) return;

            std::vector<RawObj> const* cands = nullptr;
            std::vector<RawObj> spawned;
            if (rawOk && !raw.empty()) {
                cands = &raw;
            } else if (play->m_objects) {
                auto* arr = play->m_objects;
                spawned.reserve(arr->count());
                for (int i = 0; i < arr->count(); i++) {
                    auto* obj = static_cast<GameObject*>(arr->objectAtIndex(i));
                    if (!obj) continue;
                    auto const p = obj->m_startPosition;
                    spawned.push_back({obj->m_objectID,
                        static_cast<double>(p.x), static_cast<double>(p.y),
                        obj->m_isTrigger});
                }
                cands = &spawned;
            }
            if (!cands) return;

            double farthest = 0.0;
            all.reserve(cands->size());
            for (auto const& c : *cands) {
                if (c.trig && !st.showTriggers) continue;
                if (std::find(st.excluded.begin(), st.excluded.end(), c.id) != st.excluded.end()) continue;

                if (st.whitelist && !st.whitelistIds.empty() &&
                    std::find(st.whitelistIds.begin(), st.whitelistIds.end(), c.id) == st.whitelistIds.end()) continue;

                all.push_back({c.id, c.x, c.y, 0.0});
                if (std::abs(c.x) > std::abs(farthest)) farthest = c.x;
            }
            farthestX = farthest;

            double const eff = endReady ? x1 : farthest;
            endEff = std::abs(eff) > 1.0 ? eff : 0.0;
            if (endEff == 0.0) return;

            for (auto& e : all) e.pct = pctOf(e.x, st);

            int const ss = sortSign(st);
            std::sort(all.begin(), all.end(), [ss](ObjEntry const& a, ObjEntry const& b) {
                return a.pct * ss < b.pct * ss;
            });
            listReady = true;
        }

        size_t firstAhead(double playerPct, Settings const& st) const {
            int const ss = sortSign(st);
            double const target = playerPct * ss;
            auto it = std::lower_bound(all.begin(), all.end(), target,
                [ss](ObjEntry const& a, double v) { return a.pct * ss < v; });
            while (it != all.end() && (it->pct - playerPct) * ss <= 1e-9) ++it;
            return static_cast<size_t>(it - all.begin());
        }

        std::vector<std::pair<ObjEntry, double>> upcoming(
            double playerPct, Settings const& st, size_t maxCount) const
        {
            std::vector<std::pair<ObjEntry, double>> out;
            if (!listReady) return out;

            size_t i = firstAhead(playerPct, st);
            std::optional<double> lastShown;
            for (; i < all.size() && out.size() < maxCount; i++) {
                double const pct = all[i].pct;
                if (lastShown && std::abs(pct - *lastShown) < st.minDistance - 1e-12) continue;
                out.emplace_back(all[i], pct - playerPct);
                lastShown = pct;
            }
            return out;
        }
    };

    inline bool calibrateEnd(PlayLayer* pl, double& x1) {
        if (!pl) return false;
        auto const end = pl->getEndPosition();
        if (!std::isfinite(end.x) || std::abs(end.x) < 1.0f) return false;
        x1 = static_cast<double>(end.x);
        return true;
    }

    inline bool calibrateStart(PlayLayer* pl, double x1, double& x0) {
        if (!pl || !pl->m_player1) return false;
        double const px = static_cast<double>(pl->m_player1->getPositionX());
        double const p = static_cast<double>(pl->getCurrentPercent());
        if (!std::isfinite(p) || p >= 99.5) return false;

        if (p <= 0.0 && px < 0.0) return false;
        x0 = (px - (p / 100.0) * x1) / (1.0 - p / 100.0);
        if (!std::isfinite(x0)) return false;
        return std::abs(x1 - x0) > 10.0;
    }

    inline double playerX(PlayLayer* pl) {
        return pl && pl->m_player1 ? static_cast<double>(pl->m_player1->getPositionX()) : 0.0;
    }

    inline bool looksLikeObjects(std::string const& t) {

        return t.find("kA") != std::string::npos && t.find(';') != std::string::npos;
    }

    inline std::vector<RawObj> parseLevelObjects(PlayLayer* pl) {
        std::vector<RawObj> out;
        if (!pl || !pl->m_level) {
            return out;
        }

        auto const& ls = pl->m_level->m_levelString;
        std::string s(ls.c_str(), ls.size());
        if (s.empty()) {
            return out;
        }

        if (s.size() > 4 && s[0] == 's' && std::isdigit(static_cast<unsigned char>(s[1]))
            && std::isdigit(static_cast<unsigned char>(s[2])) && s[3] == '-') {
            s = s.substr(4);
        }

        std::string data;
        const char* path = "plain";
        if (looksLikeObjects(s)) {
            data = s;
        } else {
            data = cocos2d::ZipUtils::decompressString(s, false, 0);
            if (looksLikeObjects(data)) {
                path = "zlib-v0";
            } else {
                data = cocos2d::ZipUtils::decompressString(s, false, 11);
                if (looksLikeObjects(data)) {
                    path = "zlib-v11";
                } else {
                    path = "b64+zlib";
                    std::string b = LevelTools::base64DecodeString(s);
                    unsigned char* infl = nullptr;
                    int const n = cocos2d::ZipUtils::ccInflateMemory(
                        reinterpret_cast<unsigned char*>(b.data()),
                        static_cast<unsigned int>(b.size()), &infl);
                    if (n > 0 && infl) {
                        data.assign(reinterpret_cast<char*>(infl), static_cast<size_t>(n));
                        std::free(infl);
                    } else {
                        data.clear();
                    }
                }
            }
        }
        if (!looksLikeObjects(data)) {

            return out;
        }

        size_t pos = 0;
        long segCount = 0, skippedNoId = 0, trigCount = 0;
        while (pos < data.size()) {
            size_t const end = data.find(';', pos);
            std::string const seg = data.substr(pos, end == std::string::npos ? std::string::npos : end - pos);
            pos = end == std::string::npos ? data.size() : end + 1;
            if (seg.empty() || seg[0] < '0' || seg[0] > '9') continue;
            segCount++;

            int id = -1; float x = 0.f, y = 0.f;
            bool hasX = false, hasY = false, trig = false, first = true;
            size_t p = 0;
            while (p < seg.size()) {
                size_t const c1 = seg.find(',', p);
                if (c1 == std::string::npos) break;
                std::string key = seg.substr(p, c1 - p);
                size_t const c2 = seg.find(',', c1 + 1);
                std::string val = seg.substr(c1 + 1, c2 == std::string::npos ? std::string::npos : c2 - c1 - 1);
                p = c2 == std::string::npos ? seg.size() : c2 + 1;

                if (first) {
                    if (key != "1") break;
                    first = false;
                    id = std::atoi(val.c_str());
                }
                else if (key == "2" && !hasX) { x = std::strtof(val.c_str(), nullptr); hasX = true; }
                else if (key == "3" && !hasY) { y = std::strtof(val.c_str(), nullptr); hasY = true; }
                else if (key.rfind("kA", 0) == 0 && !hasX) { x = std::strtof(val.c_str(), nullptr); hasX = true; }
                else if (key.rfind("kB", 0) == 0 && !hasY) { y = std::strtof(val.c_str(), nullptr); hasY = true; }
                else if (key == "trigger" && val == "1") trig = true;
            }
            if (id < 0 || !hasX) { skippedNoId++; continue; }
            if (trig) trigCount++;
            out.push_back({id, static_cast<double>(x), static_cast<double>(y), trig});
        }

        std::string sample;
        for (size_t i = 0; i < out.size() && i < 3; i++)
            sample += fmt::format("{}id{}@({:.0f},{:.0f})", i ? " " : "", out[i].id, out[i].x, out[i].y);
        return out;
    }

    inline FMOD::Channel* activeMusicChannel(FMOD::Sound** outSound = nullptr) {
        auto* eng = FMODAudioEngine::sharedEngine();
        if (!eng) return nullptr;
        for (auto const& kv : eng->m_fmodMusic) {
            auto* ch = eng->channelForChannelID(kv.second.m_channelID);
            if (!ch) continue;
            bool playing = false;
            if (ch->isPlaying(&playing) == FMOD_OK && playing) {
                if (outSound) *outSound = kv.second.m_sound;
                return ch;
            }
        }
        return nullptr;
    }

    inline const char* syncMusicToMs(FMOD::Channel* ch, FMOD::Sound* snd, double targetMs,
        unsigned int& msOut, unsigned int& lenOut)
    {
        msOut = 0; lenOut = 0;
        if (!ch) return "no channel";
        if (!(targetMs >= 0.0)) return "negative target";
        if (ch->getPosition(&msOut, FMOD_TIMEUNIT_MS) != FMOD_OK) return "getPosition failed";
        if (snd) snd->getLength(&lenOut, FMOD_TIMEUNIT_MS);
        if (lenOut > 1000) {
            targetMs = std::fmod(targetMs, static_cast<double>(lenOut));
            if (std::abs(static_cast<double>(msOut) - targetMs) > static_cast<double>(lenOut) * 0.5)
                return "wrap-guard (crosses loop point)";
        }
        if (std::abs(static_cast<double>(msOut) - targetMs) <= 150.0) return "in 150ms deadband";
        ch->setPosition(static_cast<unsigned int>(targetMs), FMOD_TIMEUNIT_MS);
        return "SEEKED";
    }

    bool g_enabled = false;
    class RadarHud* g_hud = nullptr;

    inline CCLabelBMFont* mkLabel(std::string const& text, char const* font, float height,
        ccColor3B color, CCNode* parent, CCPoint pos, bool alignLeft = false)
    {
        auto* lbl = CCLabelBMFont::create(text.c_str(), font);
        lbl->setColor(color);
        lbl->setAnchorPoint(alignLeft ? CCPoint{0.f, 0.5f} : CCPoint{0.5f, 0.5f});
        auto const size = lbl->getContentSize();
        if (size.height > 0.1f) lbl->setScale(height / size.height);
        lbl->setPosition(pos);
        parent->addChild(lbl);
        return lbl;
    }

    inline void setLabel(CCLabelBMFont* lbl, std::string const& text, float height) {
        if (!lbl) return;
        lbl->setString(text.c_str());
        auto const size = lbl->getContentSize();
        if (size.height > 0.1f) lbl->setScale(height / size.height);
    }

    inline bool setIf(CCLabelBMFont* lbl, std::string const& text, float height, std::string& cache) {
        if (!lbl || cache == text) return false;
        cache = text;
        setLabel(lbl, text, height);
        return true;
    }

    inline void fitWidth(CCLabelBMFont* lbl, float maxWidth) {
        if (!lbl) return;
        float const w = lbl->getContentSize().width * lbl->getScale();
        if (w > maxWidth && w > 0.1f) lbl->setScale(lbl->getScale() * (maxWidth / w));
    }

    inline std::vector<GameObject*> editorObjects(LevelEditorLayer* layer) {
        std::vector<GameObject*> out;
        if (!layer) return out;
        for (auto* o : layer->m_objectVector) if (o) out.push_back(o);
        if (out.empty() && layer->m_objects) {
            auto* arr = layer->m_objects;
            out.reserve(arr->count());
            for (int i = 0; i < arr->count(); i++)
                if (auto* o = static_cast<GameObject*>(arr->objectAtIndex(i))) out.push_back(o);
        }
        return out;
    }

    inline std::string pctStr(double pct, int decimals) {
        return fmt::format("{:.{}f}", pct, decimals);
    }

#ifdef _WIN32

    inline std::wstring utf8ToWide(std::string const& s) {
        if (s.empty()) return std::wstring();
        int const n = MultiByteToWideChar(CP_UTF8, 0, s.c_str(), -1, nullptr, 0);
        std::wstring w(static_cast<size_t>(std::max(n, 0)), L'\0');
        if (n > 0) MultiByteToWideChar(CP_UTF8, 0, s.c_str(), -1, &w[0], n);
        while (!w.empty() && w.back() == L'\0') w.pop_back();
        return w;
    }

    inline std::string wideToUtf8(wchar_t const* w) {
        int const n = WideCharToMultiByte(CP_UTF8, 0, w, -1, nullptr, 0, nullptr, nullptr);
        if (n <= 1) return std::string();
        std::string s(static_cast<size_t>(n - 1), '\0');
        WideCharToMultiByte(CP_UTF8, 0, w, -1, &s[0], n, nullptr, nullptr);
        return s;
    }

    inline bool win32SaveDialog(std::string const& dir, std::string const& name, std::string& outPath) {
        wchar_t buf[4096] = {};
        std::wstring const full = utf8ToWide(dir + "\\" + name);
        DWORD const n = GetFullPathNameW(full.c_str(), 4096, buf, nullptr);
        if (n == 0 || n >= 4096) {
            std::wstring const fallback = utf8ToWide(name);
            lstrcpynW(buf, fallback.c_str(), 4096);
        }

        OPENFILENAMEW ofn = {};
        ofn.lStructSize = sizeof(ofn);

        HWND owner = GetActiveWindow();
        if (!owner) owner = FindWindowA("Cocos2d-x", nullptr);
        ofn.hwndOwner = owner;
        ofn.lpstrFilter = L"Text files (*.txt)\0*.txt\0All files (*.*)\0*.*\0";
        ofn.nFilterIndex = 1;
        ofn.lpstrFile = buf;
        ofn.nMaxFile = 4096;
        std::wstring const wdir = utf8ToWide(dir);
        ofn.lpstrInitialDir = wdir.empty() ? nullptr : wdir.c_str();
        ofn.lpstrDefExt = L"txt";
        ofn.Flags = OFN_EXPLORER | OFN_OVERWRITEPROMPT | OFN_PATHMUSTEXIST | OFN_HIDEREADONLY | OFN_ENABLESIZING;

        if (!GetSaveFileNameW(&ofn)) return false;
        outPath = wideToUtf8(buf);
        if (outPath.empty()) return false;
        if (outPath.find('.') == std::string::npos) outPath += ".txt";
        return true;
    }
#endif

    inline void fillRoundedRect(CCDrawNode* d, CCRect r, float rad, ccColor4F col) {
        ccColor4F const none = {0.f, 0.f, 0.f, 0.f};
        float const x = r.origin.x, y = r.origin.y;
        float const w = r.size.width, h = r.size.height;
        CCPoint quad[4] = {
            {x + rad, y}, {x + w - rad, y}, {x + w - rad, y + h}, {x + rad, y + h},
        };
        d->drawPolygon(quad, 4, col, 0.f, none);
        CCPoint corners[4] = {
            {x + rad, y + rad}, {x + w - rad, y + rad},
            {x + w - rad, y + h - rad}, {x + rad, y + h - rad},
        };
        for (auto const& c : corners) d->drawCircle(c, rad, col, 0.f, none, 24);
    }

    class RadarHud : public cocos2d::CCNode {
    public:
        PlayLayer* m_pl = nullptr;
        RadarData m_data;
        Settings m_st;
        int m_frames = 0;
        bool m_listDirty = true;
        bool m_refreshWarned = false;
        bool m_cReadyLogged = false;

        static constexpr float PANEL_W = 262.f;
        static constexpr float PANEL_H = 98.f;
        static constexpr float HUD_SCALE = 0.4f;

        CCDrawNode* m_bg = nullptr;
        CCNode* m_imgBox = nullptr;
        int m_lastImgId = -1;
        CCLabelBMFont* m_statusLbl = nullptr;
        CCLabelBMFont* m_pctLbl = nullptr;
        CCLabelBMFont* m_gapLbl = nullptr;
        CCLabelBMFont* m_youLbl = nullptr;
        CCLabelBMFont* m_idLbl = nullptr;
        CCDrawNode* m_marker = nullptr;

        std::string m_cPct, m_cGap, m_cYou, m_cId, m_cStatus;

        static RadarHud* create(PlayLayer* pl) {
            auto* ret = new RadarHud();
            if (ret && ret->initHud(pl)) {
                ret->autorelease();
                return ret;
            }
            delete ret;
            return nullptr;
        }

        bool initHud(PlayLayer* pl) {
            if (!CCNode::init()) return false;
            m_pl = pl;
            m_st = loadSettings();

            auto const win = CCDirector::sharedDirector()->getWinSize();

            auto* root = CCNode::create();
            root->setPosition({win.width - 14.f, win.height - 10.f});
            root->setScale(HUD_SCALE);
            addChild(root);

            m_bg = CCDrawNode::create();
            root->addChild(m_bg);
            ccColor4F const white = {1.f, 1.f, 1.f, 0.92f};
            ccColor4F const brown = {0.16f, 0.095f, 0.055f, 0.95f};
            ccColor4F const box = {0.f, 0.f, 0.f, 0.35f};
            fillRoundedRect(m_bg, CCRect{-PANEL_W - 2.5f, -PANEL_H - 2.5f, PANEL_W + 5.f, PANEL_H + 5.f}, 12.f, white);
            fillRoundedRect(m_bg, CCRect{-PANEL_W, -PANEL_H, PANEL_W, PANEL_H}, 9.5f, brown);

            CCPoint ibox[4] = {
                {-PANEL_W + 11.f, -PANEL_H / 2.f - 35.f},
                {-PANEL_W + 81.f, -PANEL_H / 2.f - 35.f},
                {-PANEL_W + 81.f, -PANEL_H / 2.f + 35.f},
                {-PANEL_W + 11.f, -PANEL_H / 2.f + 35.f},
            };
            ccColor4F const none = {0.f, 0.f, 0.f, 0.f};
            m_bg->drawPolygon(ibox, 4, box, 0.f, none);

            m_imgBox = CCNode::create();
            m_imgBox->setPosition({-PANEL_W + 46.f, -PANEL_H / 2.f + 3.f});
            root->addChild(m_imgBox);

            m_pctLbl = mkLabel("--.---- %", "bigFont.fnt", 30.f, ccc3(255, 210, 40), root, {-14.f, -30.f}, false);
            m_pctLbl->setAnchorPoint({1.f, 0.5f});

            m_gapLbl = mkLabel("", "chatFont.fnt", 11.f, ccc3(120, 235, 160), root, {-14.f, -50.f});
            m_youLbl = mkLabel("", "chatFont.fnt", 11.f, ccc3(170, 170, 190), root, {-14.f, -64.f});
            m_idLbl  = mkLabel("", "chatFont.fnt", 11.f, ccc3(255, 200, 90), root, {-14.f, -78.f});
            m_gapLbl->setAnchorPoint({1.f, 0.5f});
            m_youLbl->setAnchorPoint({1.f, 0.5f});
            m_idLbl->setAnchorPoint({1.f, 0.5f});

            m_statusLbl = mkLabel("RADAR\nnext object…", "chatFont.fnt", 12.f, ccc3(190, 190, 205), root, {-PANEL_W / 2.f, -PANEL_H / 2.f});
            m_statusLbl->setVisible(false);

            m_marker = CCDrawNode::create();
            if (m_pl) m_pl->addChild(m_marker, 999);

            setVisible(g_enabled);
            scheduleUpdate();
            return true;
        }

        void onEnter() override {
            CCNode::onEnter();
            if (auto* pl = typeinfo_cast<PlayLayer*>(getParent())) {
                g_hud = this;
                m_pl = pl;
            }
        }

        void onLevelEnter(PlayLayer* pl) {

            if (m_data.play == pl && m_data.rawTried) { m_pl = pl; return; }
            m_pl = pl;
            m_data = RadarData{};
            m_listDirty = true;
            m_frames = 0;
            m_lastImgId = -1;
        }

        void onSettingsChanged() {
            m_st = loadSettings();
            m_listDirty = true;
        }

        void onExit() override {
            CCNode::onExit();
        }

        void cleanup() override {
            if (g_hud == this) {
                g_hud = nullptr;
            }
            CCNode::cleanup();
        }

        bool refresh() {
            if (!m_pl) return false;

            if (!m_data.rawTried) {
                m_data.rawTried = true;
                auto parsed = parseLevelObjects(m_pl);
                m_data.rawOk = !parsed.empty();
                if (m_data.rawOk) {
                    m_data.raw = std::move(parsed);
                    m_listDirty = true;
                } else {
                }
            }

            if (!m_data.endReady) {
                double e = 0.0;
                if (calibrateEnd(m_pl, e)) {
                    m_data.x1 = e;
                    m_data.endReady = true;
                } else if (m_data.rawOk) {
                    double f = 0.0;
                    for (auto const& o : m_data.raw)
                        if (std::abs(o.x) > std::abs(f)) f = o.x;
                    if (std::abs(f) > 1.0) {
                        m_data.x1 = f;
                        m_data.endReady = true;
                    }
                }
                if (m_data.endReady) m_listDirty = true;
            }

            if (!m_st.calc21 && m_data.endReady && !m_data.x0Ready) {
                double x0 = 0.0;
                if (calibrateStart(m_pl, m_data.x1, x0)) {
                    m_data.x0 = x0;
                    m_data.x0Ready = true;
                    m_listDirty = true;
                }
            }

            bool const ready = m_st.calc21 ? true : (m_data.endReady && m_data.x0Ready);
            if (m_listDirty && ready) {
                m_data.play = m_pl;
                m_data.rebuild(m_st);
                m_listDirty = false;
            }
            bool const ok = ready && m_data.listReady;
            if (ok && !m_cReadyLogged) {
                m_cReadyLogged = true;
                m_refreshWarned = false;
            }
            if (!ok && !m_refreshWarned) {
                m_refreshWarned = true;
            }
            return ok;
        }

        void teleportPlayerX(double x) {
            if (!m_pl || !m_pl->m_player1) return;
            auto* p1 = m_pl->m_player1;
            double const wasCocos = static_cast<double>(p1->getPositionX());
            double const wasMpos = static_cast<double>(p1->m_position.x);
            double const wasPct = playerPct();
            double const gamePct = static_cast<double>(m_pl->getCurrentPercent());
            auto tp = [x](PlayerObject* p) {
                if (!p) return;
                p->m_position.x = static_cast<float>(x);
                p->setPositionX(static_cast<float>(x));
#if GEODE_COMP_GD_VERSION >= 22091

                p->m_lastPlayerPos.x = static_cast<float>(x);
                p->m_lastPlayerPos.y = p->m_position.y;
#endif
            };
            tp(m_pl->m_player1);
            tp(m_pl->m_player2);
        }

        double playerPct() const {
            return m_data.pctOf(playerX(m_pl), m_st);
        }

        void showStatus(std::string const& text) {
            m_statusLbl->setVisible(!text.empty());
            if (!text.empty()) setIf(m_statusLbl, text, 12.f, m_cStatus);
            m_pctLbl->setVisible(text.empty());
            m_gapLbl->setVisible(text.empty());
            m_youLbl->setVisible(text.empty());
            m_idLbl->setVisible(text.empty());
            m_imgBox->setVisible(text.empty());
        }

        void updatePreview(int id) {
            if (id == m_lastImgId || !m_imgBox) return;
            m_lastImgId = id;
            m_imgBox->removeAllChildren();
            auto* obj = GameObject::createWithKey(id);
            if (!obj) return;
            auto cs = obj->getScaledContentSize();
            float w = cs.width > 1.f ? cs.width : 30.f;
            float h = cs.height > 1.f ? cs.height : 30.f;
            float sc = std::clamp(62.f / std::max(w, h), 0.06f, 2.8f);
            obj->setScale(sc);
            m_imgBox->addChild(obj);
        }

        void update(float) override {

            m_frames++;
            if (m_frames % 90 == 1) m_st = loadSettings();

            if (!g_enabled || !m_pl) {
                setVisible(false);
                if (m_marker) m_marker->clear();
                return;
            }
            setVisible(true);

            if (!refresh()) {
                showStatus("RADAR\ncalibrating…");
                if (m_marker) m_marker->clear();
                return;
            }
            showStatus("");

            auto const ppct = playerPct();
            auto const next = m_data.upcoming(ppct, m_st, 1);

            if (next.empty()) {
                setIf(m_pctLbl, "100 %", 30.f, m_cPct);
                setIf(m_gapLbl, "gap —", 11.f, m_cGap);
                setIf(m_youLbl, fmt::format("you at {} %", pctStr(ppct, m_st.decimals)), 11.f, m_cYou);
                setIf(m_idLbl, "level complete", 11.f, m_cId);
                if (m_marker) m_marker->clear();
                return;
            }

            auto const& e = next[0].first;
            auto const gap = next[0].second;

            if (setIf(m_pctLbl, pctStr(e.pct, m_st.decimals) + " %", 30.f, m_cPct))
                fitWidth(m_pctLbl, PANEL_W - 108.f);
            setIf(m_gapLbl, fmt::format("gap {}{} %", gap >= 0.0 ? "+" : "", pctStr(gap, m_st.decimals)), 11.f, m_cGap);
            setIf(m_youLbl, fmt::format("you at {} %", pctStr(ppct, m_st.decimals)), 11.f, m_cYou);
            setIf(m_idLbl, fmt::format("ID {} · x {:.0f} y {:.0f}", e.id, e.x, e.y), 11.f, m_cId);
            updatePreview(e.id);

            if (m_marker) {
                m_marker->clear();
                if (m_st.showMarker && m_pl->m_objectLayer) {
                    auto const world = m_pl->m_objectLayer->convertToWorldSpace(CCPoint{static_cast<float>(e.x), 0.f});
                    auto const local = m_pl->convertToNodeSpace(world);
                    auto const win = CCDirector::sharedDirector()->getWinSize();
                    float const sx = local.x;

                    ccColor4F const cyan = {0.16f, 0.92f, 1.f, 0.85f};
                    ccColor4F const dim = {0.16f, 0.92f, 1.f, 0.45f};
                    ccColor4F const none = {0.f, 0.f, 0.f, 0.f};

                    if (sx >= -40.f && sx <= win.width + 40.f) {

                        float const panelBot = win.height - 10.f - PANEL_H * HUD_SCALE;
                        m_marker->drawSegment({sx, 46.f}, {sx, panelBot - 14.f}, 0.8f, cyan);
                        CCPoint tri[3] = {{sx - 6.f, panelBot - 14.f}, {sx + 6.f, panelBot - 14.f}, {sx, panelBot - 28.f}};
                        m_marker->drawPolygon(tri, 3, cyan, 0.f, none);
                    } else {

                        bool const right = sx > win.width;
                        float const ex = right ? win.width - 14.f : 14.f;
                        float const ty = win.height - 10.f - PANEL_H * HUD_SCALE - 40.f;
                        CCPoint tri[3] = {
                            {ex - 6.f, ty - 9.f},
                            {ex - 6.f, ty + 9.f},
                            {ex + (right ? 10.f : -10.f), ty},
                        };
                        m_marker->drawPolygon(tri, 3, dim, 0.f, none);
                    }
                }
            }
        }
    };

    class RadarPopup : public geode::Popup {
    public:
        static constexpr size_t DISPLAY_CAP = 400;

        std::vector<std::pair<ObjEntry, double>> m_cache;
        ButtonSprite* m_calcChip = nullptr;
        ButtonSprite* m_markerChip = nullptr;
        float m_w = 560.f;
        float m_h = 470.f;
        int m_shown = 25;
        ScrollLayer* m_list = nullptr;

        static RadarPopup* create() {
            auto* ret = new RadarPopup();
            if (ret && ret->initPopup()) {
                ret->autorelease();
                return ret;
            }
            delete ret;
            return nullptr;
        }

        bool m_exportQueued = false;

        void onExport(CCObject*) {

            if (m_exportQueued) return;
            m_exportQueued = true;
            scheduleOnce(schedule_selector(RadarPopup::doExport), 0.1f);
        }

        void doExport(float) {
            m_exportQueued = false;
            if (!g_hud) {
                Notification::create("Radar has no level data yet.", NotificationIcon::Warning)->show();
                return;
            }
            if (!g_hud->refresh()) {
                Notification::create("Radar not calibrated yet — play a moment first.", NotificationIcon::Warning)->show();
                return;
            }

            auto& st = g_hud->m_st;
            auto const ppct = g_hud->playerPct();
            auto const list = g_hud->m_data.upcoming(ppct, st, static_cast<size_t>(-1));

            std::string head;
            head += "# Vaixite's Object Radar — upcoming objects\n";
            head += fmt::format("# calc: {}  |  decimals: {}  |  min distance: {}\n",
                st.calc21 ? "2.1 (absolute X / endX)" : "2.2 (start -> end)",
                st.decimals,
                fmt::format("{}", st.minDistance));
            head += fmt::format("# player at {} %  |  {} objects ahead (after exclusions + min-distance)\n\n",
                pctStr(ppct, st.decimals), list.size());
            head += "#\tpct %\tgap %\tid\tstart x\tstart y\n";

            std::string base = Mod::get()->getSaveDir().string();
            std::filesystem::path dir = std::filesystem::path(base) / "exports";
            std::error_code ec;
            std::filesystem::create_directories(dir, ec);

            std::string levelName = "level";
            if (g_hud->m_pl && g_hud->m_pl->m_level) levelName = g_hud->m_pl->m_level->m_levelName;
            for (auto& ch : levelName) {
                static const std::string bad = "<>:\"/\\|?*";
                if (bad.find(ch) != std::string::npos) ch = '_';
            }
            auto const ts = std::chrono::duration_cast<std::chrono::seconds>(
                std::chrono::system_clock::now().time_since_epoch()).count();
            std::string const defName = fmt::format("radar_{}_{}.txt", levelName, ts);

            std::string target;
#ifdef _WIN32
            if (!win32SaveDialog(dir.string(), defName, target)) {
                Notification::create("Export cancelled.", NotificationIcon::Info, 1.5f)->show();
                return;
            }
#else
            target = (dir / defName).string();
#endif

            std::ofstream f(target, std::ios::binary | std::ios::trunc);
            if (f) {
                f << head;
                size_t n = 0;
                constexpr size_t cap = 100000;
                for (auto& [e, gap] : list) {
                    if (n >= cap) { f << "# ...capped at 100000 rows, more objects follow in-level\n"; break; }
                    f << fmt::format("{}\t{}\t{}{}\t{}\t{:.0f}\t{:.0f}\n",
                        ++n, pctStr(e.pct, st.decimals), gap >= 0.0 ? "+" : "", pctStr(gap, st.decimals),
                        e.id, e.x, e.y);
                }
                f.close();
                Notification::create(fmt::format("Exported {} objects to\n{}", n, target),
                    NotificationIcon::Success, 4.f)->show();
            } else {
                Notification::create("Export failed — could not write the chosen file.",
                    NotificationIcon::Error)->show();
            }
        }

        void onModSettings(CCObject*) {
            openSettingsPopup(Mod::get());
        }

        void onToggleCalc(CCObject*) {
            bool const cur = Mod::get()->getSettingValue<bool>("calc21");
            (void)Mod::get()->setSettingValue("calc21", !cur);
            if (g_hud) g_hud->onSettingsChanged();
            Notification::create(fmt::format("Percentage mode: {}", !cur ? "2.1" : "2.2"),
                NotificationIcon::None, 1.5f)->show();
            reopen();
        }

        void onToggleMarker(CCObject*) {
            bool const cur = Mod::get()->getSettingValue<bool>("showMarker");
            (void)Mod::get()->setSettingValue("showMarker", !cur);
            if (g_hud) g_hud->onSettingsChanged();
            if (m_markerChip && m_markerChip->m_label)
                m_markerChip->m_label->setString(!cur ? "Marker ON" : "Marker OFF");
        }

        void reopen() {
            removeFromParent();
            if (auto* p = RadarPopup::create()) p->show();
        }

        void onLoadMore(CCObject*) {
            if (!m_list || !g_hud) return;
            size_t const cap = std::min(m_cache.size(), DISPLAY_CAP);
            if (static_cast<size_t>(m_shown) >= cap) {
                Notification::create("All loaded objects are already shown.",
                    NotificationIcon::None, 1.2f)->show();
                return;
            }
            auto* content = m_list->m_contentLayer;
            float const prevY = content->getPositionY();
            m_shown += 25;
            buildRows(m_list, g_hud->m_st);
            float const listH = m_list->getContentSize().height;
            float const totalH = content->getContentSize().height;
            float const lo = std::min(0.f, listH - totalH);
            content->setPositionY(std::min(0.f, std::max(lo, prevY)));
        }

        void buildRows(ScrollLayer* list, Settings const& st) {
            auto* content = list->m_contentLayer;
            content->removeAllChildren();

            float const listW = list->getContentSize().width;
            float const listH = list->getContentSize().height;
            float const rowH = 20.f;
            float const gap = 2.f;

            size_t const cap = std::min<size_t>(m_cache.size(), DISPLAY_CAP);
            size_t const n = std::min<size_t>(static_cast<size_t>(m_shown), cap);
            float const totalH = std::max(listH, (rowH + gap) * static_cast<float>(n));
            content->setContentSize(CCSize{listW, totalH});

            for (size_t i = 0; i < n; i++) {
                auto const& [e, gapPct] = m_cache[i];
                auto const line = fmt::format(
                    "{:>3}.  ID {:<5}  {:>{}f} %   gap {}{}   x {:.0f}  y {:.0f}",
                    i + 1, e.id, e.pct, st.decimals, gapPct >= 0.0 ? "+" : "",
                    pctStr(gapPct, st.decimals), e.x, e.y);

                float const yBottom = totalH - (i + 1.f) * (rowH + gap);
                auto* row = CCLayerColor::create(
                    i % 2 == 0 ? ccColor4B{255, 255, 255, 16} : ccColor4B{0, 0, 0, 35},
                    listW - 10.f, rowH);
                row->setPosition({4.f, yBottom});
                content->addChild(row);

                mkLabel(line, "chatFont.fnt", 11.f,
                    i == 0 ? ccc3(90, 240, 255) : ccc3(205, 205, 220),
                    row, {8.f, rowH / 2.f}, true);
            }

            content->setPositionY(listH - totalH);
        }

        bool initPopup() {

            auto const win = CCDirector::sharedDirector()->getWinSize();
            m_w = std::min(560.f, win.width - 24.f);
            m_h = std::min(470.f, win.height - 24.f);
            if (!Popup::init(m_w, m_h)) return false;

            auto makeChip = [&](std::string text, CCPoint pos, CCObject* target, cocos2d::SEL_MenuHandler cb, ButtonSprite** store) {
                auto* menu = CCMenu::create();
                menu->setPosition(pos);
                m_mainLayer->addChild(menu, 20);
                auto* spr = ButtonSprite::create(text.c_str(), "chatFont.fnt", "GJ_button_01.png", 0.55f);
                auto* item = CCMenuItemSpriteExtra::create(spr, target, cb);
                item->setPosition({0.f, 0.f});
                menu->addChild(item);
                if (store) *store = spr;
            };

            if (!g_hud || !g_hud->refresh()) {
                std::string why = "not in a level";
                if (g_hud) {
                    auto const& d = g_hud->m_data;
                    why = fmt::format("end:{} start:{} list:{} level objects:{} — play a second and reopen",
                        d.endReady, d.x0Ready, d.listReady, d.rawOk ? (int)d.raw.size() : -1);
                }
                mkLabel(fmt::format("No level data yet ({}).", why),
                    "chatFont.fnt", 11.f, ccc3(220, 120, 120), m_mainLayer, {m_w / 2.f, m_h / 2.f});
                return true;
            }

            auto& st = g_hud->m_st;
            auto const ppct = g_hud->playerPct();
            m_cache = g_hud->m_data.upcoming(ppct, st, DISPLAY_CAP);

            mkLabel("Object Radar — upcoming objects", "goldFont.fnt", 15.f, ccc3(255, 255, 255), m_mainLayer, {m_w / 2.f, m_h - 24.f});
            auto joinIds = [](std::vector<int> const& v) {
                std::string s;
                for (size_t i = 0; i < v.size(); i++) {
                    if (i) s += ",";
                    s += std::to_string(v[i]);
                }
                return s;
            };
            auto const filterNote = st.whitelist && !st.whitelistIds.empty()
                ? "only IDs: " + joinIds(st.whitelistIds)
                : "hidden IDs: " + (st.excluded.empty() ? std::string("none") : joinIds(st.excluded));
            mkLabel(fmt::format("you are at {} %  ·  min gap {}  ·  {}",
                    pctStr(ppct, st.decimals),
                    fmt::format("{}", st.minDistance),
                    filterNote),
                "chatFont.fnt", 10.f, ccc3(185, 185, 205), m_mainLayer, {m_w / 2.f, m_h - 45.f});

            makeChip(st.calc21 ? "Calc 2.1" : "Calc 2.2", {100.f, m_h - 26.f}, this,
                menu_selector(RadarPopup::onToggleCalc), &m_calcChip);
            makeChip(st.showMarker ? "Marker ON" : "Marker OFF", {m_w - 100.f, m_h - 26.f}, this,
                menu_selector(RadarPopup::onToggleMarker), &m_markerChip);

            if (m_cache.empty()) {
                mkLabel("Nothing ahead — level complete?", "chatFont.fnt", 12.f, ccc3(160, 240, 160), m_mainLayer, {m_w / 2.f, m_h / 2.f});
            } else {

                float const listW = m_w - 52.f;
                float const listH = m_h - 108.f;
                m_list = ScrollLayer::create(CCSize{listW, listH});
                m_list->setPosition({26.f, 46.f});
                m_mainLayer->addChild(m_list, 5);
                buildRows(m_list, st);
            }

            auto* menu = CCMenu::create();
            menu->setPosition({m_w / 2.f, 22.f});
            m_mainLayer->addChild(menu, 20);

            auto addBtn = [&](std::string text, std::string sprite, CCPoint pos, cocos2d::SEL_MenuHandler cb) {
                auto* spr = ButtonSprite::create(text.c_str(), "goldFont.fnt", sprite.c_str(), 0.68f);
                auto* btn = CCMenuItemSpriteExtra::create(spr, this, cb);
                btn->setPosition(pos);
                menu->addChild(btn);
            };
            addBtn("Export", "GJ_button_05.png", {-150.f, 0.f}, menu_selector(RadarPopup::onExport));
            addBtn("Load More", "GJ_button_04.png", {0.f, 0.f}, menu_selector(RadarPopup::onLoadMore));
            addBtn("Settings", "GJ_button_06.png", {150.f, 0.f}, menu_selector(RadarPopup::onModSettings));

            return true;
        }
    };

    class PauseTpPopup : public geode::Popup {
    public:
        TextInput* m_input = nullptr;

        static PauseTpPopup* create() {
            auto* ret = new PauseTpPopup();
            if (ret && ret->initTp()) { ret->autorelease(); return ret; }
            delete ret;
            return nullptr;
        }

        void onGo(CCObject*) {
            std::string s = m_input->getString().c_str();
            std::replace(s.begin(), s.end(), ',', '.');
            std::string clean;
            for (char c : s) {
                if ((c >= '0' && c <= '9') || c == '.' || c == '-') clean += c;
            }
            double pct = 0.0;
            try { pct = std::stod(clean); }
            catch (...) {
                Notification::create("Enter a percentage like 42.05", NotificationIcon::Warning)->show();
                return;
            }
            if (!g_hud) {
                Notification::create("Radar has no level data yet.", NotificationIcon::Warning)->show();
                return;
            }
            if (!g_hud->refresh()) {
                Notification::create("Teleport not calibrated yet — play a moment first.",
                    NotificationIcon::Warning)->show();
                return;
            }
            auto& st = g_hud->m_st;
            double const x = g_hud->m_data.targetXForPct(pct, st);
            g_hud->teleportPlayerX(x);
            Notification::create(fmt::format("Player x moved to {} %", pctStr(pct, st.decimals)),
                NotificationIcon::Success)->show();
            removeFromParent();
        }

        bool initTp() {
            auto const win = CCDirector::sharedDirector()->getWinSize();
            float const w = std::min(340.f, win.width - 24.f);
            float const h = std::min(200.f, win.height - 24.f);
            if (!Popup::init(w, h)) return false;

            mkLabel("Teleport player to %", "goldFont.fnt", 15.f, ccc3(255, 255, 255),
                m_mainLayer, {w / 2.f, h - 32.f});
            mkLabel("This lets you type a percentage then it will",
                "chatFont.fnt", 10.f, ccc3(185, 185, 205),
                m_mainLayer, {w / 2.f, h - 48.f});
            mkLabel("only set the x position nothing else.",
                "chatFont.fnt", 10.f, ccc3(185, 185, 205),
                m_mainLayer, {w / 2.f, h - 61.f});

            m_input = TextInput::create(w - 100.f, "e.g. 42.05", "chatFont.fnt");
            m_input->setFilter("0123456789.,-");
            m_input->setMaxCharCount(9);
            m_input->setPosition({w / 2.f, h * 0.42f});
            m_mainLayer->addChild(m_input);

            auto* menu = CCMenu::create();
            menu->setPosition({w / 2.f, 28.f});
            m_mainLayer->addChild(menu);
            auto* spr = ButtonSprite::create("Go", "goldFont.fnt", "GJ_button_04.png", 0.8f);
            menu->addChild(CCMenuItemSpriteExtra::create(spr, this, menu_selector(PauseTpPopup::onGo)));
            return true;
        }
    };

    class RadarTpPopup : public geode::Popup {
    public:
        class RadarEdHud* m_hud = nullptr;
        TextInput* m_input = nullptr;

        static RadarTpPopup* create(class RadarEdHud* hud);
        bool initPopup2(class RadarEdHud* hud);

        void onGo(CCObject*) {
            std::string s = m_input->getString().c_str();

            std::replace(s.begin(), s.end(), ',', '.');

            std::string clean;
            for (char c : s) {
                if ((c >= '0' && c <= '9') || c == '.' || c == '-') clean += c;
            }
            double pct = 0.0;
            try { pct = std::stod(clean); }
            catch (...) {
                Notification::create("Enter a percentage like 42.05", NotificationIcon::Warning)->show();
                return;
            }
            editorGoto(pct);
            removeFromParent();
        }

        void editorGoto(double pct);
    };

    class RadarEdHud : public cocos2d::CCNode {
    public:
        EditorUI* ui = nullptr;
        Settings st;
        int frames = 0;
        double endX = 0.0;
        double startX = 0.0;
        double lastPct = -1e18;
        CCLabelBMFont* lbl = nullptr;
        CCNode* lblHolder = nullptr;

        static RadarEdHud* create(EditorUI* owner) {
            auto* ret = new RadarEdHud();
            if (ret && ret->initUi(owner)) {
                ret->autorelease();
                return ret;
            }
            delete ret;
            return nullptr;
        }

        bool initUi(EditorUI* owner) {
            if (!CCNode::init()) return false;
            ui = owner;
            st = loadSettings();

            if (ui->m_positionSlider) {
                auto const p = ui->m_positionSlider->getPosition();
                setPosition(p.x, p.y - 30.f);
            } else {
                auto const win = CCDirector::sharedDirector()->getWinSize();
                setPosition(win.width * 0.5f, 24.f);
            }

            auto* menu = CCMenu::create();
            menu->setPosition({0.f, 0.f});
            addChild(menu, 3);
            lbl = CCLabelBMFont::create("-- %", "goldFont.fnt");
            lbl->setColor(ccc3(255, 210, 40));
            lbl->setScale(16.f / std::max(1.f, lbl->getContentSize().height));
            auto* item = CCMenuItemSpriteExtra::create(lbl, this, menu_selector(RadarEdHud::onClicked));
            item->setPosition({0.f, 0.f});
            menu->addChild(item);
            scheduleUpdate();
            return true;
        }

        void onClicked(CCObject*) {
            auto* p = RadarTpPopup::create(this);
            if (p) p->show();
        }

        std::vector<std::pair<double, int>> m_speedPortals;
        double m_edSyncPrevX = 0.0;
        bool   m_syncArmed = false;
        double m_syncOffsetMs = 0.0;
        int    m_syncDbg = 0;

        bool   m_simValid = false;
        bool   m_simOk = false;
        bool   m_simTrunc = false;
        const char* m_simReason = "";
        double m_simX = 0.0;
        double m_simTFloat = 0.0, m_simTIdeal = 0.0, m_simDelta = 0.0;
        long   m_simSteps = 0;

        struct RunSim {
            bool ok = false;
            bool truncated = false;
            const char* reason = "";
            double tFloat = 0.0;
            double tIdeal = 0.0;
            double speed = 0.0;
            long steps = 0;
        };

        RunSim simulateRun(double targetX) const {
            RunSim r;
            auto* lel = ui ? ui->m_editorLayer : nullptr;
            if (!lel || !lel->m_drawGridLayer) { r.reason = "no DrawGridLayer"; return r; }
            auto* g = lel->m_drawGridLayer;
            double const norm = g->m_normalSpeed > 1.0 ? static_cast<double>(g->m_normalSpeed) : 311.58;
            auto gridSpeed = [g, norm](int level) -> float {
                switch (level) {
                    case 0: return g->m_slowSpeed    > 1.0 ? g->m_slowSpeed    : static_cast<float>(norm * 0.5);
                    case 2: return g->m_fastSpeed    > 1.0 ? g->m_fastSpeed    : static_cast<float>(norm * 2.0);
                    case 3: return g->m_fasterSpeed  > 1.0 ? g->m_fasterSpeed  : static_cast<float>(norm * 3.0);
                    case 4: return g->m_fastestSpeed > 1.0 ? g->m_fastestSpeed : static_cast<float>(norm * 4.0);
                    default: return static_cast<float>(norm);
                }
            };
            if (!(targetX > startX)) { r.reason = "targetX <= startX (camera at/before level start)"; return r; }
            if (targetX - startX > 250.0e6) { r.reason = "absurd distance (>250M px)"; return r; }

            float sx = static_cast<float>(startX);
            float vf = static_cast<float>(norm);
            double xd = startX, vd = norm;
            double tF = 0.0, tI = 0.0;
            size_t pf = 0, pd = 0;
            while (pf < m_speedPortals.size() && m_speedPortals[pf].first <= sx)
                vf = gridSpeed(m_speedPortals[pf++].second);
            while (pd < m_speedPortals.size() && m_speedPortals[pd].first <= xd)
                vd = static_cast<double>(gridSpeed(m_speedPortals[pd++].second));

            constexpr double dt = 1.0 / 60.0;
            long guard = 0, stagnated = 0;
            while ((static_cast<double>(sx) < targetX || xd < targetX) && guard++ < 40000000L) {
                if (static_cast<double>(sx) < targetX) {
                    float const old = sx;
                    sx = sx + static_cast<float>(vf * dt);
                    tF += dt;
                    if (sx == old) { if (++stagnated > 1000) { r.truncated = true; break; } }
                    else stagnated = 0;
                    while (pf < m_speedPortals.size() && m_speedPortals[pf].first <= sx)
                        vf = gridSpeed(m_speedPortals[pf++].second);
                }
                if (xd < targetX) {
                    xd += vd * dt;
                    tI += dt;
                    while (pd < m_speedPortals.size() && m_speedPortals[pd].first <= xd)
                        vd = static_cast<double>(gridSpeed(m_speedPortals[pd++].second));
                }
            }
            r.steps = guard;
            if (guard >= 40000000L || r.truncated) {
                r.reason = r.truncated
                    ? "float x STAGNATED (ulp > step — player cannot physically advance)"
                    : "sim hit the 4M step cap";
                r.truncated = true;
                return r;
            }
            if (!(tF > 0.0 && tF < 1.0e7)) { r.reason = "sim time unusable (speeds near zero?)"; return r; }
            r.tFloat = tF; r.tIdeal = tI; r.speed = static_cast<double>(vf); r.ok = true;
            return r;
        }

        void syncEditorMusic() {
            if (!ui || !ui->m_playbackActive) { m_syncArmed = false; return; }
            if (m_syncDbg > 0) --m_syncDbg;

            FMOD::Sound* snd = nullptr;
            auto* ch = activeMusicChannel(&snd);
            if (!ch) {
                if (m_syncDbg == 0) {
                    m_syncDbg = 120;
                }
                return;
            }

            double const vx = viewX();

            if (!m_syncArmed) {
                m_syncArmed = true;
                m_simValid = false;
                m_syncDbg = 0;
                auto const sim0 = simulateRun(vx);
                unsigned int ms0 = 0, len0 = 0;
                if (ch->getPosition(&ms0, FMOD_TIMEUNIT_MS) != FMOD_OK) ms0 = 0;
                if (snd) snd->getLength(&len0, FMOD_TIMEUNIT_MS);
                m_syncOffsetMs = sim0.ok ? static_cast<double>(ms0) - sim0.tIdeal * 1000.0 : 0.0;
                std::string portalDump;
                for (size_t i = 0; i < m_speedPortals.size() && i < 12; i++)
                    portalDump += fmt::format("{:.0f}:L{} ", m_speedPortals[i].first, m_speedPortals[i].second);
                return;
            }

            double const fwd = vx - m_edSyncPrevX;
            m_edSyncPrevX = vx;
            bool const moved = fwd >= 0.5;
            bool const due = (m_syncDbg == 0);
            if (!moved && !due) return;

            if (moved && (!m_simValid || std::abs(vx - m_simX) > 40.0)) {
                auto const s = simulateRun(vx);
                m_simValid = true; m_simX = vx; m_simOk = s.ok;
                m_simReason = s.ok ? "" : s.reason;
                m_simTFloat = s.tFloat; m_simTIdeal = s.tIdeal; m_simDelta = s.tFloat - s.tIdeal;
                m_simSteps = s.steps; m_simTrunc = s.truncated;
            }

            unsigned int ms = 0, len = 0;
            if (ch->getPosition(&ms, FMOD_TIMEUNIT_MS) != FMOD_OK) ms = 0;
            if (snd) snd->getLength(&len, FMOD_TIMEUNIT_MS);

            const char* act = "camera still (no seek)";
            double targetMs = 0.0;
            if (!m_simOk) {
                act = "sim refused";
            } else if (moved) {
                targetMs = m_syncOffsetMs + m_simTFloat * 1000.0;
                act = syncMusicToMs(ch, snd, targetMs, ms, len);
            }

            if (due) {
                m_syncDbg = 120;
            }
        }

        void rescan() {
            endX = 0.0;
            startX = 0.0;
            m_speedPortals.clear();
            auto* layer = ui ? ui->m_editorLayer : nullptr;
            auto const objs = editorObjects(layer);
            if (!layer) return;
            for (auto* obj : objs) {
                double const x = obj->m_startPosition.x;
                if (x > endX) endX = x;
                if (obj->m_objectID >= 200 && obj->m_objectID <= 204)
                    m_speedPortals.push_back({x, obj->m_objectID - 200});
            }
            if (layer->m_startPosObject) {
                startX = layer->m_startPosObject->m_startPosition.x;
            }
            std::sort(m_speedPortals.begin(), m_speedPortals.end());
        }

        cocos2d::CCNode* objectLayer() const {
            auto* lel = ui ? ui->m_editorLayer : nullptr;
            return lel ? lel->m_objectLayer : nullptr;
        }

        double viewX() const {
            auto* ol = objectLayer();
            if (!ol) return 0.0;
            auto const win = CCDirector::sharedDirector()->getWinSize();
            return static_cast<double>(ol->convertToNodeSpace(ccp(win.width * 0.5f, win.height * 0.5f)).x);
        }

        double curPct() {
            if (!objectLayer() || endX <= 10.0) return -1e18;
            double const vx = viewX();
            if (st.calc21) return vx / endX * 100.0;
            if (endX - startX > 10.0) return (vx - startX) / (endX - startX) * 100.0;
            return vx / endX * 100.0;
        }

        void goTo(double pct) {
            rescan();
            auto* ol = objectLayer();
            if (!ol || endX <= 10.0) {
                Notification::create("Editor has no placed objects yet.", NotificationIcon::Warning)->show();
                return;
            }
            double const p = std::clamp(pct, 0.0, 100.0);
            double target = p / 100.0 * endX;
            if (!st.calc21 && endX - startX > 10.0) {
                target = startX + p / 100.0 * (endX - startX);
            }

            float const sc = ol->getScale();
            if (!(sc > 0.001f)) {
                return;
            }
            auto const win = CCDirector::sharedDirector()->getWinSize();
            auto const old = ol->getPosition();
            float const nx = win.width * 0.5f - static_cast<float>(target) * sc;
            ol->setPosition(nx, old.y);

            Notification::create(fmt::format("Jumped to {} %", pctStr(p, st.decimals)),
                NotificationIcon::None, 1.5f)->show();
        }

        void update(float) override {
            if (!ui) return;
            frames++;
            if (frames % 90 == 1) st = loadSettings();
            if (frames % 45 == 1) rescan();
            if (st.musicSync) syncEditorMusic();
            if (!st.editorHud) {
                setVisible(false);
                return;
            }
            setVisible(true);
            double const pct = curPct();
            if (pct < -1e17) return;
            if (std::abs(pct - lastPct) > 1e-9 || frames % 90 == 0) {
                lastPct = pct;
                setLabel(lbl, pctStr(pct, st.decimals) + " %", 16.f);
            }
        }
    };

    inline void RadarTpPopup::editorGoto(double pct) {
        if (m_hud) m_hud->goTo(pct);
    }

    inline RadarTpPopup* RadarTpPopup::create(RadarEdHud* hud) {
        auto* ret = new RadarTpPopup();
        if (ret && ret->initPopup2(hud)) {
            ret->autorelease();
            return ret;
        }
        delete ret;
        return nullptr;
    }

    inline bool RadarTpPopup::initPopup2(RadarEdHud* hud) {

        auto const win = CCDirector::sharedDirector()->getWinSize();
        float const w = std::min(340.f, win.width - 24.f);
        float const h = std::min(220.f, win.height - 24.f);
        if (!Popup::init(w, h)) return false;
        m_hud = hud;

        mkLabel("Teleport to percent", "goldFont.fnt", 15.f, ccc3(255, 255, 255), m_mainLayer, {w / 2.f, h - 34.f});
        mkLabel("This lets you teleport to a certain percentage,",
            "chatFont.fnt", 10.f, ccc3(185, 185, 205), m_mainLayer, {w / 2.f, h - 54.f});
        mkLabel("changes the camera x position to exact percentage.",
            "chatFont.fnt", 10.f, ccc3(185, 185, 205), m_mainLayer, {w / 2.f, h - 68.f});

        m_input = TextInput::create(w - 100.f, "e.g. 42.05", "chatFont.fnt");

        m_input->setFilter("0123456789.,-");
        m_input->setMaxCharCount(9);
        m_input->setPosition({w / 2.f, h * 0.5f});
        m_mainLayer->addChild(m_input);

        auto* menu = CCMenu::create();
        menu->setPosition({w / 2.f, 32.f});
        m_mainLayer->addChild(menu);
        auto* spr = ButtonSprite::create("Go", "goldFont.fnt", "GJ_button_04.png", 0.8f);
        auto* go = CCMenuItemSpriteExtra::create(spr, this, menu_selector(RadarTpPopup::onGo));
        menu->addChild(go);

        return true;
    }

    class $modify(RadarPlayLayer, PlayLayer) {
#if GEODE_COMP_GD_VERSION >= 22090
        bool init(GJGameLevel* level, bool dontCreateObjects) {
            if (!PlayLayer::init(level, dontCreateObjects)) return false;
#else
        bool init(GJGameLevel* level, bool useReplay, bool dontCreateObjects) {
            if (!PlayLayer::init(level, useReplay, dontCreateObjects)) return false;
#endif
            auto* hud = RadarHud::create(this);
            if (hud) {
                addChild(hud, 9998);
                g_hud = hud;
            }
            return true;
        }

        void onEnter() {
            PlayLayer::onEnter();
            if (g_hud && g_hud->getParent() == this) g_hud->onLevelEnter(this);
        }
    };

    class $modify(RadarEditorUI, EditorUI) {
        struct Fields {
            RadarEdHud* edHud = nullptr;
        };

        void updateSlider() {
            EditorUI::updateSlider();
            if (!m_fields->edHud) {
                auto* h = RadarEdHud::create(this);
                if (h) {
                    addChild(h, 9999);
                    m_fields->edHud = h;
                }
            }
        }
    };

    class UtilsPopup : public geode::Popup {
    public:
        ButtonSprite* m_radarSpr = nullptr;

        static UtilsPopup* create() {
            auto* ret = new UtilsPopup();
            if (ret && ret->initMenu()) { ret->autorelease(); return ret; }
            delete ret;
            return nullptr;
        }

        bool initMenu() {
            auto const win = CCDirector::sharedDirector()->getWinSize();
            float const w = std::min(360.f, win.width - 24.f);
            float const h = std::min(230.f, win.height - 24.f);
            if (!Popup::init(w, h)) return false;

            mkLabel("Vaixite's Utils", "goldFont.fnt", 15.f, ccc3(255, 255, 255),
                m_mainLayer, {w / 2.f, h - 32.f});
            mkLabel("This contains all the utils you can use inside a level.",
                "chatFont.fnt", 10.f, ccc3(185, 185, 205),
                m_mainLayer, {w / 2.f, h - 52.f});

            auto* menu = CCMenu::create();
            menu->setPosition({w / 2.f, 78.f});
            m_mainLayer->addChild(menu);

            auto addItem = [&](ButtonSprite* spr, CCPoint pos, cocos2d::SEL_MenuHandler cb) {
                auto* item = CCMenuItemSpriteExtra::create(spr, this, cb);
                item->setPosition(pos);
                menu->addChild(item);
            };

            auto* listSpr = ButtonSprite::create("Objects", "goldFont.fnt", "GJ_button_05.png", 0.68f);
            addItem(listSpr, {0.f, 46.f}, menu_selector(UtilsPopup::onObjects));

            m_radarSpr = ButtonSprite::create(
                g_enabled ? "Radar ON" : "Radar OFF", "goldFont.fnt",
                g_enabled ? "GJ_button_04.png" : "GJ_button_01.png", 0.68f);
            addItem(m_radarSpr, {0.f, 0.f}, menu_selector(UtilsPopup::onRadarToggle));

            auto* tpSpr = ButtonSprite::create("TP %", "goldFont.fnt", "GJ_button_04.png", 0.68f);
            addItem(tpSpr, {0.f, -46.f}, menu_selector(UtilsPopup::onTp));

            return true;
        }

        void onObjects(CCObject*) {
            if (auto* p = RadarPopup::create()) p->show();
        }

        void onRadarToggle(CCObject*) {
            g_enabled = !g_enabled;
            if (m_radarSpr && m_radarSpr->m_label) {
                m_radarSpr->m_label->setString(g_enabled ? "Radar ON" : "Radar OFF");
            }
            if (g_enabled && g_hud) g_hud->onSettingsChanged();
            Notification::create(g_enabled ? "Object Radar enabled." : "Object Radar disabled.",
                NotificationIcon::None, 1.5f)->show();
        }

        void onTp(CCObject*) {
            if (auto* p = PauseTpPopup::create()) p->show();
        }
    };

    class $modify(RadarPauseLayer, PauseLayer) {
        virtual void customSetup() override {
            PauseLayer::customSetup();

            auto const win = CCDirector::sharedDirector()->getWinSize();
            auto* menu = CCMenu::create();
            menu->setPosition(CCPointZero);
            menu->setID("vaixite.object-radar/menu");
            addChild(menu, 50);

            auto* spr = ButtonSprite::create("Vaix's Utils", "goldFont.fnt", "GJ_button_04.png", 0.62f);
            auto* btn = CCMenuItemSpriteExtra::create(spr, this, menu_selector(RadarPauseLayer::onVaixUtils));

            float const pad = 20.f;
            auto const sz = spr->getScaledContentSize();
            btn->setPosition({std::max(sz.width * 0.5f + pad, win.width - sz.width * 0.5f - pad),
                              std::max(sz.height * 0.5f + pad, 130.f)});
            menu->addChild(btn);
        }

        void onVaixUtils(CCObject*) {
            if (auto* p = UtilsPopup::create()) p->show();
        }
    };

}
