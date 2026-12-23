#pragma once
#include <Geode/modify/Modify.hpp>
#include <Geode/modify/Field.hpp>
#include <Geode/modify/Codegen.hpp>
#include <Geode/binding/VirtualKeyboardNode.hpp>
using namespace geode::modifier;

namespace geode::modifier {
    
    
	#ifndef GEODE_CONCEPT_CHECK_create
		#define GEODE_CONCEPT_CHECK_create
		GEODE_CONCEPT_FUNCTION_CHECK(create) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_buildKeys
		#define GEODE_CONCEPT_CHECK_buildKeys
		GEODE_CONCEPT_FUNCTION_CHECK(buildKeys) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_init
		#define GEODE_CONCEPT_CHECK_init
		GEODE_CONCEPT_FUNCTION_CHECK(init) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_onKey
		#define GEODE_CONCEPT_CHECK_onKey
		GEODE_CONCEPT_FUNCTION_CHECK(onKey) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_refreshModifierVisuals
		#define GEODE_CONCEPT_CHECK_refreshModifierVisuals
		GEODE_CONCEPT_FUNCTION_CHECK(refreshModifierVisuals) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_resetModifiers
		#define GEODE_CONCEPT_CHECK_resetModifiers
		GEODE_CONCEPT_FUNCTION_CHECK(resetModifiers) 
	#endif


	template<class Der>
	struct ModifyDerive<Der, VirtualKeyboardNode> : ModifyBase<ModifyDerive<Der, VirtualKeyboardNode>> {
        using BaseModify = ModifyBase<ModifyDerive<Der, VirtualKeyboardNode>>;
		using ModifyBase<ModifyDerive<Der, VirtualKeyboardNode>>::ModifyBase;
		using Base = VirtualKeyboardNode;
        using Derived = Der;
		void apply() override {

		}
	};
}
