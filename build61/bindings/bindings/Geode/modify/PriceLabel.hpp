#pragma once
#include <Geode/modify/Modify.hpp>
#include <Geode/modify/Field.hpp>
#include <Geode/modify/Codegen.hpp>
#include <Geode/binding/PriceLabel.hpp>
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

	#ifndef GEODE_CONCEPT_CHECK_setColor
		#define GEODE_CONCEPT_CHECK_setColor
		GEODE_CONCEPT_FUNCTION_CHECK(setColor) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_setOpacity
		#define GEODE_CONCEPT_CHECK_setOpacity
		GEODE_CONCEPT_FUNCTION_CHECK(setOpacity) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_setPrice
		#define GEODE_CONCEPT_CHECK_setPrice
		GEODE_CONCEPT_FUNCTION_CHECK(setPrice) 
	#endif


	template<class Der>
	struct ModifyDerive<Der, PriceLabel> : ModifyBase<ModifyDerive<Der, PriceLabel>> {
        using BaseModify = ModifyBase<ModifyDerive<Der, PriceLabel>>;
		using ModifyBase<ModifyDerive<Der, PriceLabel>>::ModifyBase;
		using Base = PriceLabel;
        using Derived = Der;
		void apply() override {

		}
	};
}
