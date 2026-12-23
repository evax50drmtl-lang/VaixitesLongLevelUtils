#pragma once
#include <Geode/modify/Modify.hpp>
#include <Geode/modify/Field.hpp>
#include <Geode/modify/Codegen.hpp>
#include <Geode/binding/SelectSmartTemplateLayer.hpp>
using namespace geode::modifier;

namespace geode::modifier {
    
    
	#ifndef GEODE_CONCEPT_CHECK_create
		#define GEODE_CONCEPT_CHECK_create
		GEODE_CONCEPT_FUNCTION_CHECK(create) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_customSetup
		#define GEODE_CONCEPT_CHECK_customSetup
		GEODE_CONCEPT_FUNCTION_CHECK(customSetup) 
	#endif


	template<class Der>
	struct ModifyDerive<Der, SelectSmartTemplateLayer> : ModifyBase<ModifyDerive<Der, SelectSmartTemplateLayer>> {
        using BaseModify = ModifyBase<ModifyDerive<Der, SelectSmartTemplateLayer>>;
		using ModifyBase<ModifyDerive<Der, SelectSmartTemplateLayer>>::ModifyBase;
		using Base = SelectSmartTemplateLayer;
        using Derived = Der;
		void apply() override {

		}
	};
}
