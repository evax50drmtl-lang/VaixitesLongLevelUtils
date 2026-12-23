#pragma once
#include <Geode/modify/Modify.hpp>
#include <Geode/modify/Field.hpp>
#include <Geode/modify/Codegen.hpp>
#include <Geode/binding/GJMapObject.hpp>
using namespace geode::modifier;

namespace geode::modifier {
    
    
	#ifndef GEODE_CONCEPT_CHECK_create
		#define GEODE_CONCEPT_CHECK_create
		GEODE_CONCEPT_FUNCTION_CHECK(create) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_createMonster
		#define GEODE_CONCEPT_CHECK_createMonster
		GEODE_CONCEPT_FUNCTION_CHECK(createMonster) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_init
		#define GEODE_CONCEPT_CHECK_init
		GEODE_CONCEPT_FUNCTION_CHECK(init) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_monsterIdle
		#define GEODE_CONCEPT_CHECK_monsterIdle
		GEODE_CONCEPT_FUNCTION_CHECK(monsterIdle) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_monsterJump
		#define GEODE_CONCEPT_CHECK_monsterJump
		GEODE_CONCEPT_FUNCTION_CHECK(monsterJump) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_moveFinished
		#define GEODE_CONCEPT_CHECK_moveFinished
		GEODE_CONCEPT_FUNCTION_CHECK(moveFinished) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_moveMonster
		#define GEODE_CONCEPT_CHECK_moveMonster
		GEODE_CONCEPT_FUNCTION_CHECK(moveMonster) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_playerJump
		#define GEODE_CONCEPT_CHECK_playerJump
		GEODE_CONCEPT_FUNCTION_CHECK(playerJump) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_setObjectOrigin
		#define GEODE_CONCEPT_CHECK_setObjectOrigin
		GEODE_CONCEPT_FUNCTION_CHECK(setObjectOrigin) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_startMonsterJumpLoop
		#define GEODE_CONCEPT_CHECK_startMonsterJumpLoop
		GEODE_CONCEPT_FUNCTION_CHECK(startMonsterJumpLoop) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_startPlayerJumpLoop
		#define GEODE_CONCEPT_CHECK_startPlayerJumpLoop
		GEODE_CONCEPT_FUNCTION_CHECK(startPlayerJumpLoop) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_touchMonster
		#define GEODE_CONCEPT_CHECK_touchMonster
		GEODE_CONCEPT_FUNCTION_CHECK(touchMonster) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_updateShadow
		#define GEODE_CONCEPT_CHECK_updateShadow
		GEODE_CONCEPT_FUNCTION_CHECK(updateShadow) 
	#endif


	template<class Der>
	struct ModifyDerive<Der, GJMapObject> : ModifyBase<ModifyDerive<Der, GJMapObject>> {
        using BaseModify = ModifyBase<ModifyDerive<Der, GJMapObject>>;
		using ModifyBase<ModifyDerive<Der, GJMapObject>>::ModifyBase;
		using Base = GJMapObject;
        using Derived = Der;
		void apply() override {

		}
	};
}
