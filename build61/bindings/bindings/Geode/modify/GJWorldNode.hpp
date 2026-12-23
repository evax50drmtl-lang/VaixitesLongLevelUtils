#pragma once
#include <Geode/modify/Modify.hpp>
#include <Geode/modify/Field.hpp>
#include <Geode/modify/Codegen.hpp>
#include <Geode/binding/GJWorldNode.hpp>
using namespace geode::modifier;

namespace geode::modifier {
    
    
	#ifndef GEODE_CONCEPT_CHECK_create
		#define GEODE_CONCEPT_CHECK_create
		GEODE_CONCEPT_FUNCTION_CHECK(create) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_addDotsToLevel
		#define GEODE_CONCEPT_CHECK_addDotsToLevel
		GEODE_CONCEPT_FUNCTION_CHECK(addDotsToLevel) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_dotPositionForLevel
		#define GEODE_CONCEPT_CHECK_dotPositionForLevel
		GEODE_CONCEPT_FUNCTION_CHECK(dotPositionForLevel) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_init
		#define GEODE_CONCEPT_CHECK_init
		GEODE_CONCEPT_FUNCTION_CHECK(init) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_onLevel
		#define GEODE_CONCEPT_CHECK_onLevel
		GEODE_CONCEPT_FUNCTION_CHECK(onLevel) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_playStep1
		#define GEODE_CONCEPT_CHECK_playStep1
		GEODE_CONCEPT_FUNCTION_CHECK(playStep1) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_playStep2
		#define GEODE_CONCEPT_CHECK_playStep2
		GEODE_CONCEPT_FUNCTION_CHECK(playStep2) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_playStep3
		#define GEODE_CONCEPT_CHECK_playStep3
		GEODE_CONCEPT_FUNCTION_CHECK(playStep3) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_positionForLevelButton
		#define GEODE_CONCEPT_CHECK_positionForLevelButton
		GEODE_CONCEPT_FUNCTION_CHECK(positionForLevelButton) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_unlockActiveItem
		#define GEODE_CONCEPT_CHECK_unlockActiveItem
		GEODE_CONCEPT_FUNCTION_CHECK(unlockActiveItem) 
	#endif


	template<class Der>
	struct ModifyDerive<Der, GJWorldNode> : ModifyBase<ModifyDerive<Der, GJWorldNode>> {
        using BaseModify = ModifyBase<ModifyDerive<Der, GJWorldNode>>;
		using ModifyBase<ModifyDerive<Der, GJWorldNode>>::ModifyBase;
		using Base = GJWorldNode;
        using Derived = Der;
		void apply() override {

		}
	};
}
