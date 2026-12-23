#pragma once
#include <Geode/modify/Modify.hpp>
#include <Geode/modify/Field.hpp>
#include <Geode/modify/Codegen.hpp>
#include <Geode/binding/BoomListLayer.hpp>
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
	struct ModifyDerive<Der, BoomListLayer> : ModifyBase<ModifyDerive<Der, BoomListLayer>> {
        using BaseModify = ModifyBase<ModifyDerive<Der, BoomListLayer>>;
		using ModifyBase<ModifyDerive<Der, BoomListLayer>>::ModifyBase;
		using Base = BoomListLayer;
        using Derived = Der;
		void apply() override {

		}
	};
}
