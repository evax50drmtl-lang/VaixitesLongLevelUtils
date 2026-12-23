#pragma once
#include <Geode/platform/platform.hpp>
#include <Geode/GeneratedPredeclare.hpp>
#include <Geode/Enums.hpp>
#include <Geode/modify/Codegen.hpp>

#include <Geode/mapping/CCObject.hpp>

class GJThreadMessage : public cocos2d::CCObject {
public:
    static constexpr auto CLASS_NAME = "GJThreadMessage";
    GEODE_CUSTOM_CONSTRUCTOR_CUTOFF(GJThreadMessage, cocos2d::CCObject)

    /**
     * @note[short] MacOS (ARM): 0x4e1124
     * @note[short] MacOS (Intel): 0x590d10
     * @note[short] Windows: 0xd2af0
     * @note[short] iOS: 0xd80b8
     * @note[short] Android: Rebinded
     */
    virtual  ~GJThreadMessage();
    int64_t m_messageID;
    int m_accountID;
    std::string m_body;
    int64_t m_timestamp;
    bool m_deleted;
};
