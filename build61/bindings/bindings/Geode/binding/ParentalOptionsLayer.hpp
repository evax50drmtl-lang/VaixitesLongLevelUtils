#pragma once
#include <Geode/platform/platform.hpp>
#include <Geode/GeneratedPredeclare.hpp>
#include <Geode/Enums.hpp>
#include <Geode/modify/Codegen.hpp>

#include <Geode/binding/FLAlertLayer.hpp>
#include <Geode/mapping/CCPoint.hpp>

class ParentalOptionsLayer : public FLAlertLayer {
public:
    static constexpr auto CLASS_NAME = "ParentalOptionsLayer";
    GEODE_CUSTOM_CONSTRUCTOR_GD(ParentalOptionsLayer, FLAlertLayer)

    /**
     * @note[short] MacOS (ARM): Out of line
     * @note[short] MacOS (Intel): Out of line
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android: Out of line
     */
     ParentalOptionsLayer();

    /**
     * @note[short] MacOS (ARM): 0x779140
     * @note[short] MacOS (Intel): 0x8842f0
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0x116714
     * @note[short] Android: Rebinded
     */
     ~ParentalOptionsLayer();

    /**
     * @note[short] MacOS (ARM): 0x7717fc
     * @note[short] MacOS (Intel): 0x87c100
     * @note[short] Windows: 0x4d13f0
     * @note[short] Android
     */
    static ParentalOptionsLayer* create();

    /**
     * @note[short] MacOS (ARM): 0x779210
     * @note[short] MacOS (Intel): 0x884450
     * @note[short] Windows: 0x4d1530
     * @note[short] iOS: 0x1167e4
     * @note[short] Android
     */
    virtual bool init();

    /**
     * @note[short] MacOS (ARM): 0x77b824
     * @note[short] MacOS (Intel): 0x886c10
     * @note[short] Windows: 0x4d3b90
     * @note[short] iOS: 0x118308
     * @note[short] Android
     */
    virtual void keyBackClicked();

    /**
     * @note[short] Windows: 0x4d1b60
     * @note[short] iOS: 0x116d58
     * @note[short] Android
     */
    void addMasterToggle(char const* label, char const* key, char const* description, char const* info);

    /**
     * @note[short] Windows: 0x4d2330
     * @note[short] iOS: 0x1172fc
     * @note[short] Android
     */
    void addToggle(char const* label, char const* key, int page, char const* description);

    /**
     * @note[short] Windows: 0x4d3030
     * @note[short] Android
     */
    void applyPrivacyPushEdge(bool p0);

    /**
     * @note[short] Windows: 0x4d37e0
     * @note[short] Android
     */
    void applyToggleLock(cocos2d::CCArray* p0, bool p1);

    /**
     * @note[short] Windows: 0x4cfb00
     * @note[short] Android
     */
    int countForPage(int page);

    /**
     * @note[short] Windows: 0x4d2a50
     * @note[short] iOS: 0x11778c
     * @note[short] Android
     */
    void goToPage(int page);

    /**
     * @note[short] Windows: 0x4d2910
     * @note[short] iOS: 0x117cb8
     * @note[short] Android
     */
    void incrementCountForPage(int page);

    /**
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    const char* infoKey(int index);

    /**
     * @note[short] Windows: 0x4cfdb0
     * @note[short] Android
     */
    cocos2d::CCLayer* layerForPage(int page);

    /**
     * @note[short] MacOS (ARM): 0x77b39c
     * @note[short] MacOS (Intel): 0x886740
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    const char* layerKey(int page);

    /**
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    cocos2d::CCPoint nextPosition(int page);

    /**
     * @note[short] MacOS (ARM): 0x77b374
     * @note[short] MacOS (Intel): 0x886720
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    const char* objectKey(int page);

    /**
     * @note[short] Windows: 0x4cfbf0
     * @note[short] iOS: 0x117b10
     * @note[short] Android
     */
    cocos2d::CCArray* objectsForPage(int page);

    /**
     * @note[short] Windows: 0x4d3b00
     * @note[short] iOS: 0x1176ec
     * @note[short] Android
     */
    void onClose(cocos2d::CCObject* sender);

    /**
     * @note[short] Windows: 0x4d3910
     * @note[short] Android
     */
    void onInfo(cocos2d::CCObject* sender);

    /**
     * @note[short] Windows: 0x4d2fb0
     * @note[short] Android
     */
    void onLockToggle(cocos2d::CCObject* sender);

    /**
     * @note[short] Windows: 0x4d3000
     * @note[short] Android
     */
    void onMasterToggle(cocos2d::CCObject* sender);

    /**
     * @note[short] Windows: 0x4d2a30
     * @note[short] iOS: 0x117780
     * @note[short] Android
     */
    void onNextPage(cocos2d::CCObject* sender);

    /**
     * @note[short] Windows: 0x4d2a40
     * @note[short] iOS: 0x117774
     * @note[short] Android
     */
    void onPrevPage(cocos2d::CCObject* sender);

    /**
     * @note[short] MacOS (ARM): 0x77b2d4
     * @note[short] MacOS (Intel): 0x886690
     * @note[short] Windows: 0x4d2ea0
     * @note[short] Android
     */
    void onToggle(cocos2d::CCObject* sender);

    /**
     * @note[short] MacOS (ARM): 0x77b34c
     * @note[short] MacOS (Intel): 0x886700
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    const char* pageKey(int page);

    /**
     * @note[short] Windows: 0x4d36b0
     * @note[short] iOS: 0x11767c
     * @note[short] Android
     */
    void updateToggleStates();
    int m_page;
    int m_toggleCount;
    int m_maxPage;
    bool m_reloadMenu;
    cocos2d::CCDictionary* m_values;
    cocos2d::CCDictionary* m_variables;
    CCMenuItemToggler* m_safeModeToggler;
    CCMenuItemToggler* m_offlineModeToggler;
    CCMenuItemToggler* m_lockToggler;
    cocos2d::CCArray* m_safeModeNodes;
    cocos2d::CCArray* m_toggleNodes;
    CCMenuItemSpriteExtra* m_prevButton;
    CCMenuItemSpriteExtra* m_nextButton;
};
