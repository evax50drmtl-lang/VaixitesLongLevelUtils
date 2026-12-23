#pragma once
#include <Geode/modify/Modify.hpp>
#include <Geode/modify/Field.hpp>
#include <Geode/modify/Codegen.hpp>
#include <Geode/binding/SetupAudioTriggerPopup.hpp>
using namespace geode::modifier;

namespace geode::modifier {
    
	#ifndef GEODE_STATICS_valueDidChange
		#define GEODE_STATICS_valueDidChange
		GEODE_AS_STATIC_FUNCTION(valueDidChange) 
	#endif

	#ifndef GEODE_STATICS_addProxVolControls
		#define GEODE_STATICS_addProxVolControls
		GEODE_AS_STATIC_FUNCTION(addProxVolControls) 
	#endif

	#ifndef GEODE_STATICS_addTimeControls
		#define GEODE_STATICS_addTimeControls
		GEODE_AS_STATIC_FUNCTION(addTimeControls) 
	#endif

	#ifndef GEODE_STATICS_onProxMode
		#define GEODE_STATICS_onProxMode
		GEODE_AS_STATIC_FUNCTION(onProxMode) 
	#endif

	#ifndef GEODE_STATICS_updateSpecialGroup
		#define GEODE_STATICS_updateSpecialGroup
		GEODE_AS_STATIC_FUNCTION(updateSpecialGroup) 
	#endif

    
	#ifndef GEODE_CONCEPT_CHECK_valueDidChange
		#define GEODE_CONCEPT_CHECK_valueDidChange
		GEODE_CONCEPT_FUNCTION_CHECK(valueDidChange) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_addProxVolControls
		#define GEODE_CONCEPT_CHECK_addProxVolControls
		GEODE_CONCEPT_FUNCTION_CHECK(addProxVolControls) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_addTimeControls
		#define GEODE_CONCEPT_CHECK_addTimeControls
		GEODE_CONCEPT_FUNCTION_CHECK(addTimeControls) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_onProxMode
		#define GEODE_CONCEPT_CHECK_onProxMode
		GEODE_CONCEPT_FUNCTION_CHECK(onProxMode) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_updateSpecialGroup
		#define GEODE_CONCEPT_CHECK_updateSpecialGroup
		GEODE_CONCEPT_FUNCTION_CHECK(updateSpecialGroup) 
	#endif


	template<class Der>
	struct ModifyDerive<Der, SetupAudioTriggerPopup> : ModifyBase<ModifyDerive<Der, SetupAudioTriggerPopup>> {
        using BaseModify = ModifyBase<ModifyDerive<Der, SetupAudioTriggerPopup>>;
		using ModifyBase<ModifyDerive<Der, SetupAudioTriggerPopup>>::ModifyBase;
		using Base = SetupAudioTriggerPopup;
        using Derived = Der;
		void apply() override {

			GEODE_APPLY_MODIFY_FOR_CONSTRUCTOR(base::get() + 0x5da1b0, Thiscall, SetupAudioTriggerPopup, )
			GEODE_APPLY_MODIFY_FOR_DESTRUCTOR(base::get() + 0x5da470, Thiscall, SetupAudioTriggerPopup)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x5dbae0, Thiscall, SetupAudioTriggerPopup, valueDidChange, int, float)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x5da8f0, Thiscall, SetupAudioTriggerPopup, addProxVolControls, int)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x5da530, Thiscall, SetupAudioTriggerPopup, addTimeControls, int, float)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x5db980, Thiscall, SetupAudioTriggerPopup, onProxMode, cocos2d::CCObject*)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x5dba60, Thiscall, SetupAudioTriggerPopup, updateSpecialGroup, )
		}
	};
}
