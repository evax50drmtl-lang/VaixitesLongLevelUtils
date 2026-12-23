#pragma once
#include <Geode/platform/platform.hpp>
#include <Geode/GeneratedPredeclare.hpp>
#include <Geode/Enums.hpp>
#include <Geode/modify/Codegen.hpp>

#include <Geode/binding/SetupTriggerPopup.hpp>

class CommentOptionsPopup : public SetupTriggerPopup {
public:
    static constexpr auto CLASS_NAME = "CommentOptionsPopup";
    GEODE_CUSTOM_CONSTRUCTOR_GD(CommentOptionsPopup, SetupTriggerPopup)

    /**
     * @note[short] MacOS (ARM): 0x844854
     * @note[short] MacOS (Intel): 0x967740
     * @note[short] Windows: 0xbe650
     * @note[short] iOS: 0x522220
     * @note[short] Android: Rebinded
     */
    virtual  ~CommentOptionsPopup();

    /**
     * @note[short] MacOS (ARM): 0x844a64
     * @note[short] MacOS (Intel): 0x967a70
     * @note[short] iOS: 0x522258
     * @note[short] Android
     */
    static CommentOptionsPopup* create(GJComment* comment, bool canReport);

    /**
     * @note[short] MacOS (ARM): 0x8456a8
     * @note[short] MacOS (Intel): 0x9687a0
     * @note[short] Windows: 0xa6580
     * @note[short] iOS: 0x522ce8
     * @note[short] Android
     */
    virtual void keyBackClicked();

    /**
     * @note[short] MacOS (ARM): 0x84566c
     * @note[short] MacOS (Intel): 0x968770
     * @note[short] Windows: 0x99f60
     * @note[short] iOS: 0x522cac
     * @note[short] Android
     */
    virtual void onClose(cocos2d::CCObject* sender);

    /**
     * @note[short] MacOS (ARM): 0x844b50
     * @note[short] MacOS (Intel): 0x967b80
     * @note[short] Windows: 0xc1fc0
     * @note[short] iOS: 0x522334
     * @note[short] Android
     */
    bool init(GJComment* comment, bool canReport);

    /**
     * @note[short] Windows: 0xc28d0
     * @note[short] Android
     */
    void onCopy(cocos2d::CCObject* sender);

    /**
     * @note[short] Windows: 0xc2890
     * @note[short] Android
     */
    void onReport(cocos2d::CCObject* sender);
    GJComment* m_comment;
};
