#pragma once
#include <Geode/platform/platform.hpp>
#include <Geode/GeneratedPredeclare.hpp>
#include <Geode/Enums.hpp>
#include <Geode/modify/Codegen.hpp>

#include <Geode/mapping/CCSprite.hpp>

class SearchButton : public cocos2d::CCSprite {
public:
    static constexpr auto CLASS_NAME = "SearchButton";
    GEODE_CUSTOM_CONSTRUCTOR_CUTOFF(SearchButton, cocos2d::CCSprite)

    /**
     * @note[short] MacOS (ARM): 0x6184d8
     * @note[short] MacOS (Intel): 0x7073b0
     * @note[short] Windows: 0x43b5e0
     * @note[short] iOS: 0x5befc
     * @note[short] Android
     */
    static SearchButton* create(char const* p0, char const* p1, float p2, char const* p3, float p4);

    /**
     * @note[short] MacOS (ARM): 0x61a840
     * @note[short] MacOS (Intel): 0x7097c0
     * @note[short] Windows: 0x43b710
     * @note[short] iOS: 0x5d9dc
     * @note[short] Android
     */
    bool init(char const* p0, char const* p1, float p2, char const* p3, float p4);
    cocos2d::CCLabelBMFont* m_label;
    cocos2d::CCSprite* m_icon;
};
