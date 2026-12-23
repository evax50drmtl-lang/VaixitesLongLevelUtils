#pragma once
#include <Geode/platform/platform.hpp>
#include <Geode/GeneratedPredeclare.hpp>
#include <Geode/Enums.hpp>
#include <Geode/modify/Codegen.hpp>

#include <Geode/mapping/CCObject.hpp>
#include <Geode/mapping/vector.hpp>

class CCMoveCNode : public cocos2d::CCObject {
public:
    static constexpr auto CLASS_NAME = "CCMoveCNode";
    GEODE_CUSTOM_CONSTRUCTOR_CUTOFF(CCMoveCNode, cocos2d::CCObject)

    /**
     * @note[short] MacOS (ARM): Out of line
     * @note[short] MacOS (Intel): Out of line
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android: Out of line
     */
     CCMoveCNode();

    /**
     * @note[short] MacOS (ARM): 0x2762c4
     * @note[short] MacOS (Intel): 0x2da990
     * @note[short] Windows: 0x362450
     * @note[short] iOS: 0x181cc
     * @note[short] Android: Rebinded
     */
    virtual  ~CCMoveCNode();

    /**
     * @note[short] MacOS (ARM): 0x26d338
     * @note[short] MacOS (Intel): 0x2cf270
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    static CCMoveCNode* create();

    /**
     * @note[short] MacOS (ARM): 0x2760c0
     * @note[short] MacOS (Intel): 0x2da720
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    bool init();

    /**
     * @note[short] MacOS (ARM): 0x2760c8
     * @note[short] MacOS (Intel): 0x2da730
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    void reset();
    double m_moveX;
    GEODE_DEFINE_ALIAS_HELPERS(m_moveX);
    GEODE_DEFINE_ALIAS(m_moveX, m_unk038);

    double m_moveY;
    GEODE_DEFINE_ALIAS_HELPERS(m_moveY);
    GEODE_DEFINE_ALIAS(m_moveY, m_unk040);

    double m_unk048;
    void* m_unk050;
    double m_unk058;
    double m_unk060;
    double m_unk068;
    bool m_unk070;
    bool m_unk071;
    int m_centerGroupID;
    GEODE_DEFINE_ALIAS_HELPERS(m_centerGroupID);
    GEODE_DEFINE_ALIAS(m_centerGroupID, m_unk074);

    bool m_unk078;
    int m_unk07c;
    double m_followModX;
    GEODE_DEFINE_ALIAS_HELPERS(m_followModX);
    GEODE_DEFINE_ALIAS(m_followModX, m_unk080);

    double m_followModY;
    GEODE_DEFINE_ALIAS_HELPERS(m_followModY);
    GEODE_DEFINE_ALIAS(m_followModY, m_unk088);

    double m_optimizedMoveX;
    GEODE_DEFINE_ALIAS_HELPERS(m_optimizedMoveX);
    GEODE_DEFINE_ALIAS(m_optimizedMoveX, m_unk090);

    double m_optimizedMoveY;
    GEODE_DEFINE_ALIAS_HELPERS(m_optimizedMoveY);
    GEODE_DEFINE_ALIAS(m_optimizedMoveY, m_unk098);

    double m_unk0a0;
    double m_followYSpeed;
    GEODE_DEFINE_ALIAS_HELPERS(m_followYSpeed);
    GEODE_DEFINE_ALIAS(m_followYSpeed, m_unk0a8);

    double m_followYDelay;
    GEODE_DEFINE_ALIAS_HELPERS(m_followYDelay);
    GEODE_DEFINE_ALIAS(m_followYDelay, m_unk0b0);

    int m_followYOffset;
    GEODE_DEFINE_ALIAS_HELPERS(m_followYOffset);
    GEODE_DEFINE_ALIAS(m_followYOffset, m_unk0b8);

    double m_followYMaxSpeed;
    GEODE_DEFINE_ALIAS_HELPERS(m_followYMaxSpeed);
    GEODE_DEFINE_ALIAS(m_followYMaxSpeed, m_unk0c0);

    GroupCommandObject2* m_groupObject;
    bool m_unk0d0;
    bool m_unk0d1;
    std::vector<GroupCommandObject2*> m_groupObjects;
};
