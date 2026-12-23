#pragma once
#include <Geode/modify/Modify.hpp>
#include <Geode/modify/Field.hpp>
#include <Geode/modify/Codegen.hpp>
#include <Geode/binding/BonusDropdown.hpp>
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

	#ifndef GEODE_CONCEPT_CHECK_show
		#define GEODE_CONCEPT_CHECK_show
		GEODE_CONCEPT_FUNCTION_CHECK(show) 
	#endif


	template<class Der>
	struct ModifyDerive<Der, BonusDropdown> : ModifyBase<ModifyDerive<Der, BonusDropdown>> {
        using BaseModify = ModifyBase<ModifyDerive<Der, BonusDropdown>>;
		using ModifyBase<ModifyDerive<Der, BonusDropdown>>::ModifyBase;
		using Base = BonusDropdown;
        using Derived = Der;
		void apply() override {

		}
	};
}
