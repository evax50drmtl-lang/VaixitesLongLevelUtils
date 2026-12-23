#pragma once
#include <Geode/modify/Modify.hpp>
#include <Geode/modify/Field.hpp>
#include <Geode/modify/Codegen.hpp>
#include <Geode/binding/GJRateLevelListLayer.hpp>
using namespace geode::modifier;

namespace geode::modifier {
    
    
	#ifndef GEODE_CONCEPT_CHECK_create
		#define GEODE_CONCEPT_CHECK_create
		GEODE_CONCEPT_FUNCTION_CHECK(create) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_keyBackClicked
		#define GEODE_CONCEPT_CHECK_keyBackClicked
		GEODE_CONCEPT_FUNCTION_CHECK(keyBackClicked) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_onClose
		#define GEODE_CONCEPT_CHECK_onClose
		GEODE_CONCEPT_FUNCTION_CHECK(onClose) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_onCustomButton
		#define GEODE_CONCEPT_CHECK_onCustomButton
		GEODE_CONCEPT_FUNCTION_CHECK(onCustomButton) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_valueDidChange
		#define GEODE_CONCEPT_CHECK_valueDidChange
		GEODE_CONCEPT_FUNCTION_CHECK(valueDidChange) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_uploadActionFinished
		#define GEODE_CONCEPT_CHECK_uploadActionFinished
		GEODE_CONCEPT_FUNCTION_CHECK(uploadActionFinished) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_uploadActionFailed
		#define GEODE_CONCEPT_CHECK_uploadActionFailed
		GEODE_CONCEPT_FUNCTION_CHECK(uploadActionFailed) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_onClosePopup
		#define GEODE_CONCEPT_CHECK_onClosePopup
		GEODE_CONCEPT_FUNCTION_CHECK(onClosePopup) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_FLAlert_Clicked
		#define GEODE_CONCEPT_CHECK_FLAlert_Clicked
		GEODE_CONCEPT_FUNCTION_CHECK(FLAlert_Clicked) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_createStatPillar
		#define GEODE_CONCEPT_CHECK_createStatPillar
		GEODE_CONCEPT_FUNCTION_CHECK(createStatPillar) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_impliedStarsForLevel
		#define GEODE_CONCEPT_CHECK_impliedStarsForLevel
		GEODE_CONCEPT_FUNCTION_CHECK(impliedStarsForLevel) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_init
		#define GEODE_CONCEPT_CHECK_init
		GEODE_CONCEPT_FUNCTION_CHECK(init) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_onSubmit
		#define GEODE_CONCEPT_CHECK_onSubmit
		GEODE_CONCEPT_FUNCTION_CHECK(onSubmit) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_starSumForBottom
		#define GEODE_CONCEPT_CHECK_starSumForBottom
		GEODE_CONCEPT_FUNCTION_CHECK(starSumForBottom) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_updateStarSumLabel
		#define GEODE_CONCEPT_CHECK_updateStarSumLabel
		GEODE_CONCEPT_FUNCTION_CHECK(updateStarSumLabel) 
	#endif


	template<class Der>
	struct ModifyDerive<Der, GJRateLevelListLayer> : ModifyBase<ModifyDerive<Der, GJRateLevelListLayer>> {
        using BaseModify = ModifyBase<ModifyDerive<Der, GJRateLevelListLayer>>;
		using ModifyBase<ModifyDerive<Der, GJRateLevelListLayer>>::ModifyBase;
		using Base = GJRateLevelListLayer;
        using Derived = Der;
		void apply() override {

		}
	};
}
