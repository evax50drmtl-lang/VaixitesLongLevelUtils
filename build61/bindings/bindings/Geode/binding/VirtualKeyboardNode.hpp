#pragma once
#include <Geode/platform/platform.hpp>
#include <Geode/GeneratedPredeclare.hpp>
#include <Geode/Enums.hpp>
#include <Geode/modify/Codegen.hpp>

#include <Geode/mapping/CCNode.hpp>
#include <Geode/mapping/map.hpp>

class VirtualKeyboardNode : public cocos2d::CCNode {
public:
    static constexpr auto CLASS_NAME = "VirtualKeyboardNode";
    GEODE_CUSTOM_CONSTRUCTOR_CUTOFF(VirtualKeyboardNode, cocos2d::CCNode)
};
