#pragma once
#include <Geode/platform/platform.hpp>
#include <Geode/GeneratedPredeclare.hpp>
#include <Geode/Enums.hpp>
#include <Geode/modify/Codegen.hpp>

#include <Geode/mapping/CCObject.hpp>

class MusicChangelogLine : public cocos2d::CCObject {
public:
    static constexpr auto CLASS_NAME = "MusicChangelogLine";
    GEODE_CUSTOM_CONSTRUCTOR_CUTOFF(MusicChangelogLine, cocos2d::CCObject)

    /**
     * @note[short] MacOS (ARM): 0x5a3b54
     * @note[short] MacOS (Intel): 0x66b8f0
     * @note[short] Windows: 0x480d00
     * @note[short] iOS: 0x1e6fcc
     * @note[short] Android: Rebinded
     */
    virtual  ~MusicChangelogLine();

    /**
     * @note[short] MacOS (ARM): 0x597770
     * @note[short] MacOS (Intel): 0x65de50
     * @note[short] Android
     */
    static MusicChangelogLine* create(int p0, std::string p1, int p2);

    /**
     * @note[short] Android
     */
    bool init(int p0, std::string p1, int p2);
    int m_artistID;
    int m_songCount;
    std::string m_tagIDs;
};
