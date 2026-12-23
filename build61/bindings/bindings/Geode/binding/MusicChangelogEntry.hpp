#pragma once
#include <Geode/platform/platform.hpp>
#include <Geode/GeneratedPredeclare.hpp>
#include <Geode/Enums.hpp>
#include <Geode/modify/Codegen.hpp>

#include <Geode/mapping/CCObject.hpp>

class MusicChangelogEntry : public cocos2d::CCObject {
public:
    static constexpr auto CLASS_NAME = "MusicChangelogEntry";
    GEODE_CUSTOM_CONSTRUCTOR_CUTOFF(MusicChangelogEntry, cocos2d::CCObject)

    /**
     * @note[short] MacOS (ARM): 0x59f788
     * @note[short] MacOS (Intel): 0x666e20
     * @note[short] Windows: 0x480d50
     * @note[short] iOS: 0x1e3bc0
     * @note[short] Android: Rebinded
     */
    virtual  ~MusicChangelogEntry();

    /**
     * @note[short] MacOS (ARM): 0x5976f0
     * @note[short] MacOS (Intel): 0x65ddd0
     * @note[short] Android
     */
    static MusicChangelogEntry* create(int p0, int p1, int p2);

    /**
     * @note[short] Android
     */
    bool init(int p0, int p1, int p2);
    int m_version;
    int m_timestamp;
    int m_unk040;
    cocos2d::CCArray* m_lines;
};
