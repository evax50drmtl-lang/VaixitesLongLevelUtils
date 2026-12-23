#pragma once
#include <Geode/modify/Modify.hpp>
#include <Geode/modify/Field.hpp>
#include <Geode/modify/Codegen.hpp>
#include <Geode/binding/CCCircleAlert.hpp>
using namespace geode::modifier;

namespace geode::modifier {
    
    
	#ifndef GEODE_CONCEPT_CHECK_create
		#define GEODE_CONCEPT_CHECK_create
		GEODE_CONCEPT_FUNCTION_CHECK(create) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_init
		#define GEODE_CONCEPT_CHECK_init
		GEODE_CONCEPT_FUNCTION_CHECK(init) 
	#endif


	template<class Der>
	struct ModifyDerive<Der, CCCircleAlert> : ModifyBase<ModifyDerive<Der, CCCircleAlert>> {
        using BaseModify = ModifyBase<ModifyDerive<Der, CCCircleAlert>>;
		using ModifyBase<ModifyDerive<Der, CCCircleAlert>>::ModifyBase;
		using Base = CCCircleAlert;
        using Derived = Der;
		void apply() override {

		}
	};
}
