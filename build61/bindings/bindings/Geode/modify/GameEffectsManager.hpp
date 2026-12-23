#pragma once
#include <Geode/modify/Modify.hpp>
#include <Geode/modify/Field.hpp>
#include <Geode/modify/Codegen.hpp>
#include <Geode/binding/GameEffectsManager.hpp>
using namespace geode::modifier;

namespace geode::modifier {
    
    
	#ifndef GEODE_CONCEPT_CHECK_create
		#define GEODE_CONCEPT_CHECK_create
		GEODE_CONCEPT_FUNCTION_CHECK(create) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_addParticleEffect
		#define GEODE_CONCEPT_CHECK_addParticleEffect
		GEODE_CONCEPT_FUNCTION_CHECK(addParticleEffect) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_init
		#define GEODE_CONCEPT_CHECK_init
		GEODE_CONCEPT_FUNCTION_CHECK(init) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_scaleParticle
		#define GEODE_CONCEPT_CHECK_scaleParticle
		GEODE_CONCEPT_FUNCTION_CHECK(scaleParticle) 
	#endif


	template<class Der>
	struct ModifyDerive<Der, GameEffectsManager> : ModifyBase<ModifyDerive<Der, GameEffectsManager>> {
        using BaseModify = ModifyBase<ModifyDerive<Der, GameEffectsManager>>;
		using ModifyBase<ModifyDerive<Der, GameEffectsManager>>::ModifyBase;
		using Base = GameEffectsManager;
        using Derived = Der;
		void apply() override {

		}
	};
}
