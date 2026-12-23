#pragma once
#include <Geode/platform/platform.hpp>
#include <Geode/GeneratedPredeclare.hpp>
#include <Geode/Enums.hpp>
#include <Geode/modify/Codegen.hpp>

#include <Geode/mapping/CCObject.hpp>

class AdminReportedEntry : public cocos2d::CCObject {
public:
    static constexpr auto CLASS_NAME = "AdminReportedEntry";
    GEODE_CUSTOM_CONSTRUCTOR_CUTOFF(AdminReportedEntry, cocos2d::CCObject)

    /**
     * @note[short] MacOS (ARM): 0x4e0aa4
     * @note[short] MacOS (Intel): 0x590610
     * @note[short] Windows: 0x2171d0
     * @note[short] iOS: 0xd7b84
     * @note[short] Android: Rebinded
     */
    virtual  ~AdminReportedEntry();
    int m_contentType;
    int m_targetID;
    int m_parentID;
    int m_unk44;
    int m_anonymousReporterCount;
    GEODE_PAD(28);
    bool m_contentExists;
    std::string m_title;
    std::string m_body;
    int64_t m_contentTimestamp;
    int64_t m_messageID;
    bool m_canOpenThread;
    int64_t m_reportTimestamp;
    int m_reporterCount;
    std::string m_reportAge;
};
