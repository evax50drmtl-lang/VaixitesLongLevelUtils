#pragma once
#include <Geode/platform/platform.hpp>
#include <Geode/GeneratedPredeclare.hpp>
#include <Geode/Enums.hpp>
#include <Geode/modify/Codegen.hpp>

#include <Geode/binding/SetupTriggerPopup.hpp>
#include <Geode/mapping/vector.hpp>

class AdminActionConfirmPopup : public SetupTriggerPopup {
public:
    static constexpr auto CLASS_NAME = "AdminActionConfirmPopup";
    GEODE_CUSTOM_CONSTRUCTOR_GD(AdminActionConfirmPopup, SetupTriggerPopup)

    /**
     * @note[short] MacOS (ARM): 0x87fed8
     * @note[short] MacOS (Intel): 0x9a5e90
     * @note[short] Windows: 0xa5190
     * @note[short] iOS: 0x54ca58
     * @note[short] Android: Rebinded
     */
    virtual  ~AdminActionConfirmPopup();

    /**
     * @note[short] Windows: 0xa51f0
     * @note[short] Android
     */
    static AdminActionConfirmPopup* create(AdminActionConfirmDelegate* delegate, int actionTag, char const* popupTitle, std::string const& popupText, char const* confirmLabel, std::vector<int> const& categories, std::string const& defaultReason, bool showReasonInputForcedTrueOnWindows);

    /**
     * @note[short] MacOS (ARM): 0x87feb4
     * @note[short] MacOS (Intel): 0x9a5e50
     * @note[short] Windows: 0xa6580
     * @note[short] iOS: 0x54ca34
     * @note[short] Android
     */
    virtual void keyBackClicked();

    /**
     * @note[short] MacOS (ARM): 0x87fe6c
     * @note[short] MacOS (Intel): 0x9a5e00
     * @note[short] Windows: 0xa6530
     * @note[short] iOS: 0x54c9f0
     * @note[short] Android
     */
    virtual void onClose(cocos2d::CCObject* sender);

    /**
     * @note[short] Windows: 0xa60e0
     * @note[short] Android
     */
    void addHelp(char const* p0, std::string const& p1);

    /**
     * @note[short] Windows: 0xa53b0
     * @note[short] Android
     */
    static AdminActionConfirmPopup* createContentDelete(AdminActionConfirmDelegate* p0, int p1, char const* p2, std::string const& p3, int p4);

    /**
     * @note[short] Windows: 0xa5680
     * @note[short] Android
     */
    bool init(AdminActionConfirmDelegate* delegate, int actionTag, char const* popupTitle, std::string const& popupText, char const* confirmLabel, std::vector<int> const& categories, std::string const& defaultReason, bool showReasonInputForcedTrueOnWindows);

    /**
     * @note[short] Android
     */
    void onCategoryToggle(cocos2d::CCObject* sender);

    /**
     * @note[short] Windows: 0xa6240
     * @note[short] Android
     */
    void onConfirm(cocos2d::CCObject* sender);

    /**
     * @note[short] Android
     */
    void selectedCategories();
    AdminActionConfirmDelegate* m_delegate;
    int m_actionID;
    std::string m_defaultReason;
    CCTextInputNode* m_reasonInput;
    std::vector<int> m_categoryIDs;
    std::vector<CCMenuItemToggler*> m_categoryToggles;
};
