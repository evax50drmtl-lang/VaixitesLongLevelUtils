#pragma once
#include <Geode/platform/platform.hpp>
#include <Geode/GeneratedPredeclare.hpp>
#include <Geode/Enums.hpp>
#include <Geode/modify/Codegen.hpp>

#include <Geode/binding/FLAlertLayer.hpp>

class MyStuffPopup : public FLAlertLayer {
public:
    static constexpr auto CLASS_NAME = "MyStuffPopup";
    GEODE_CUSTOM_CONSTRUCTOR_GD(MyStuffPopup, FLAlertLayer)

    /**
     * @note[short] MacOS (ARM): 0x79bf44
     * @note[short] MacOS (Intel): 0x8a94d0
     * @note[short] Windows: 0x550070
     * @note[short] iOS: 0x2329b8
     * @note[short] Android: Rebinded
     */
    virtual  ~MyStuffPopup();

    /**
     * @note[short] MacOS (ARM): 0x7990c0
     * @note[short] MacOS (Intel): 0x8a6660
     * @note[short] iOS: 0x23088c
     * @note[short] Android
     */
    static MyStuffPopup* create(GJUserScore* score);

    /**
     * @note[short] MacOS (ARM): 0x79c7b4
     * @note[short] MacOS (Intel): 0x8a9ef0
     * @note[short] Windows: 0x99f90
     * @note[short] iOS: 0x233044
     * @note[short] Android
     */
    virtual void keyBackClicked();

    /**
     * @note[short] MacOS (ARM): 0x79c11c
     * @note[short] MacOS (Intel): 0x8a9790
     * @note[short] Windows: 0x55c8f0
     * @note[short] iOS: 0x2329f0
     * @note[short] Android
     */
    bool init(GJUserScore* score);

    /**
     * @note[short] MacOS (ARM): 0x79c6bc
     * @note[short] MacOS (Intel): 0x8a9e20
     * @note[short] Windows: 0x99f60
     * @note[short] iOS: 0x232f5c
     * @note[short] Android
     */
    void onClose(cocos2d::CCObject* sender);

    /**
     * @note[short] MacOS (ARM): 0x79c6f8
     * @note[short] MacOS (Intel): 0x8a9e50
     * @note[short] Windows: 0x55cdf0
     * @note[short] iOS: 0x232f98
     * @note[short] Android
     */
    void onSocialPage(cocos2d::CCObject* sender);
    GJUserScore* m_score;
};
