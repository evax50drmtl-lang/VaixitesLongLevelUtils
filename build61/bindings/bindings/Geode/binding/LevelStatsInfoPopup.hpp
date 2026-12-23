#pragma once
#include <Geode/platform/platform.hpp>
#include <Geode/GeneratedPredeclare.hpp>
#include <Geode/Enums.hpp>
#include <Geode/modify/Codegen.hpp>

#include <Geode/binding/FLAlertLayer.hpp>

class LevelStatsInfoPopup : public FLAlertLayer {
public:
    static constexpr auto CLASS_NAME = "LevelStatsInfoPopup";
    GEODE_CUSTOM_CONSTRUCTOR_GD(LevelStatsInfoPopup, FLAlertLayer)

    /**
     * @note[short] MacOS (ARM): 0x1ae6ac
     * @note[short] MacOS (Intel): 0x1fd040
     * @note[short] Windows: 0x5a3f0
     * @note[short] iOS: 0x1c65ac
     * @note[short] Android: Rebinded
     */
    virtual  ~LevelStatsInfoPopup();

    /**
     * @note[short] MacOS (ARM): 0x808820
     * @note[short] MacOS (Intel): 0x925de0
     * @note[short] Windows: 0x4267b0
     * @note[short] iOS: 0x4f24ac
     * @note[short] Android
     */
    static LevelStatsInfoPopup* create(GJGameLevel* level);

    /**
     * @note[short] MacOS (ARM): 0x80a364
     * @note[short] MacOS (Intel): 0x927c80
     * @note[short] Windows: 0x4281a0
     * @note[short] iOS: 0x4f3b50
     * @note[short] Android
     */
    virtual void keyBackClicked();

    /**
     * @note[short] MacOS (ARM): 0x8092ec
     * @note[short] MacOS (Intel): 0x926430
     * @note[short] Windows: 0x427250
     * @note[short] iOS: 0x4f2d90
     * @note[short] Android
     */
    std::string buildInfoText();

    /**
     * @note[short] MacOS (ARM): 0x808d9c
     * @note[short] MacOS (Intel): 0x926430
     * @note[short] Windows: 0x426da0
     * @note[short] iOS: 0x4f296c
     * @note[short] Android
     */
    std::string buildStatsText();

    /**
     * @note[short] MacOS (ARM): 0x80a1a4
     * @note[short] MacOS (Intel): 0x927ab0
     * @note[short] Windows: 0x427c70
     * @note[short] iOS: 0x4f3980
     * @note[short] Android
     */
    std::string decodeProgress(std::string const& p0);

    /**
     * @note[short] MacOS (ARM): 0x8089a8
     * @note[short] MacOS (Intel): 0x926000
     * @note[short] Windows: 0x426920
     * @note[short] iOS: 0x4f2584
     * @note[short] Android
     */
    bool init(GJGameLevel* level);

    /**
     * @note[short] MacOS (ARM): 0x809d1c
     * @note[short] MacOS (Intel): 0x809d1c
     * @note[short] Windows: 0x428190
     * @note[short] iOS: 0x4f35b8
     * @note[short] Android
     */
    void onClose(cocos2d::CCObject* sender);

    /**
     * @note[short] MacOS (ARM): 0x809d34
     * @note[short] MacOS (Intel): 0x927620
     * @note[short] Windows: 0x428170
     * @note[short] iOS: 0x4f35d0
     * @note[short] Android
     */
    void onNextPage(cocos2d::CCObject* sender);

    /**
     * @note[short] MacOS (ARM): 0x809d2c
     * @note[short] MacOS (Intel): 0x927600
     * @note[short] Windows: 0x428180
     * @note[short] iOS: 0x4f35c8
     * @note[short] Android
     */
    void onPrevPage(cocos2d::CCObject* sender);

    /**
     * @note[short] MacOS (ARM): 0x809d40
     * @note[short] MacOS (Intel): 0x927640
     * @note[short] Windows: 0x427e30
     * @note[short] iOS: 0x4f35dc
     * @note[short] Android
     */
    void updatePage();
    GJGameLevel* m_level;
    TextArea* m_statsText;
    TextArea* m_infoText;
    cocos2d::CCLabelBMFont* m_titleLabel;
    CCMenuItemSpriteExtra* m_prevButton;
    CCMenuItemSpriteExtra* m_nextButton;
    CCMenuItemSpriteExtra* m_closeButton;
    cocos2d::extension::CCScale9Sprite* m_background;
    float m_panelWidth;
    int m_page;
};
