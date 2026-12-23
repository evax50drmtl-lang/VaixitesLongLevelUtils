#pragma once
#include <Geode/platform/platform.hpp>
#include <Geode/GeneratedPredeclare.hpp>
#include <Geode/Enums.hpp>
#include <Geode/modify/Codegen.hpp>

#include <Geode/binding/GJDropDownLayer.hpp>

class SelectSmartTemplateLayer : public GJDropDownLayer {
public:
    static constexpr auto CLASS_NAME = "SelectSmartTemplateLayer";
    GEODE_CUSTOM_CONSTRUCTOR_GD(SelectSmartTemplateLayer, GJDropDownLayer)
};
