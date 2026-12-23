#pragma once
#include <Geode/platform/platform.hpp>
#include <Geode/GeneratedPredeclare.hpp>
#include <Geode/Enums.hpp>
#include <Geode/modify/Codegen.hpp>

#include <Geode/binding/FLAlertLayer.hpp>
#include <Geode/binding/LevelManagerDelegate.hpp>
#include <Geode/mapping/CCPoint.hpp>

class LevelBadgePopup : public FLAlertLayer, public LevelManagerDelegate {
public:
    static constexpr auto CLASS_NAME = "LevelBadgePopup";
    GEODE_CUSTOM_CONSTRUCTOR_GD(LevelBadgePopup, FLAlertLayer)

    /**
     * @note[short] MacOS (ARM): 0x81c850
     * @note[short] MacOS (Intel): 0x93b7a0
     * @note[short] Windows: 0xd3380
     * @note[short] iOS: 0x502500
     * @note[short] Android: Rebinded
     */
    virtual  ~LevelBadgePopup();

    /**
     * @note[short] MacOS (ARM): 0x81b838
     * @note[short] MacOS (Intel): 0x93a510
     * @note[short] Windows: 0xe5d70
     * @note[short] iOS: 0x501714
     * @note[short] Android
     */
    static LevelBadgePopup* create(int id, bool isList);

    /**
     * @note[short] MacOS (ARM): 0x81d24c
     * @note[short] MacOS (Intel): 0x93c200
     * @note[short] Windows: 0xe6890
     * @note[short] iOS: 0x502ce4
     * @note[short] Android
     */
    virtual bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event);

    /**
     * @note[short] MacOS (ARM): 0x81d414
     * @note[short] MacOS (Intel): 0x93c380
     * @note[short] Windows: 0x99f90
     * @note[short] iOS: 0x502e00
     * @note[short] Android
     */
    virtual void keyBackClicked();

    /**
     * @note[short] MacOS (ARM): 0x81d390
     * @note[short] MacOS (Intel): 0x93c300
     * @note[short] Windows: 0xe6930
     * @note[short] iOS: 0x502d84
     * @note[short] Android
     */
    virtual void show();

    /**
     * @note[short] MacOS (ARM): 0x81cb88
     * @note[short] MacOS (Intel): 0x93bb70
     * @note[short] Windows: 0xe6120
     * @note[short] iOS: 0x5026f4
     * @note[short] Android
     */
    virtual void loadLevelsFinished(cocos2d::CCArray* levels, char const* key, int type);

    /**
     * @note[short] MacOS (ARM): 0x81d058
     * @note[short] MacOS (Intel): 0x93c020
     * @note[short] Windows: 0xe6350
     * @note[short] iOS: 0x502b38
     * @note[short] Android
     */
    virtual void loadLevelsFailed(char const* key, int type);

    /**
     * @note[short] MacOS (ARM): 0x81ce34
     * @note[short] MacOS (Intel): 0x93bdc0
     * @note[short] Windows: 0xe6510
     * @note[short] iOS: 0x502914
     * @note[short] Android
     */
    void buildCell(cocos2d::CCObject* levelContainer);

    /**
     * @note[short] MacOS (ARM): 0x81c94c
     * @note[short] MacOS (Intel): 0x93b920
     * @note[short] Windows: 0xe5ed0
     * @note[short] iOS: 0x502538
     * @note[short] Android
     */
    bool init(int id, bool isList);

    /**
     * @note[short] MacOS (ARM): 0x81cdf8
     * @note[short] MacOS (Intel): 0x93bd90
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    void onClose(cocos2d::CCObject* sender);
    int m_id;
    bool m_isList;
    cocos2d::CCRect m_badgeRect;
    std::string m_searchKey;
    LoadingCircle* m_loadingCircle;
};
