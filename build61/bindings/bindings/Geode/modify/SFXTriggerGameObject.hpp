#pragma once
#include <Geode/modify/Modify.hpp>
#include <Geode/modify/Field.hpp>
#include <Geode/modify/Codegen.hpp>
#include <Geode/binding/SFXTriggerGameObject.hpp>
using namespace geode::modifier;

namespace geode::modifier {
    
	#ifndef GEODE_STATICS_customObjectSetup
		#define GEODE_STATICS_customObjectSetup
		GEODE_AS_STATIC_FUNCTION(customObjectSetup) 
	#endif

	#ifndef GEODE_STATICS_getSaveString
		#define GEODE_STATICS_getSaveString
		GEODE_AS_STATIC_FUNCTION(getSaveString) 
	#endif

    
	#ifndef GEODE_CONCEPT_CHECK_create
		#define GEODE_CONCEPT_CHECK_create
		GEODE_CONCEPT_FUNCTION_CHECK(create) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_customObjectSetup
		#define GEODE_CONCEPT_CHECK_customObjectSetup
		GEODE_CONCEPT_FUNCTION_CHECK(customObjectSetup) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_getSaveString
		#define GEODE_CONCEPT_CHECK_getSaveString
		GEODE_CONCEPT_FUNCTION_CHECK(getSaveString) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_getSFXRefID
		#define GEODE_CONCEPT_CHECK_getSFXRefID
		GEODE_CONCEPT_FUNCTION_CHECK(getSFXRefID) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_getUniqueSFXID
		#define GEODE_CONCEPT_CHECK_getUniqueSFXID
		GEODE_CONCEPT_FUNCTION_CHECK(getUniqueSFXID) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_init
		#define GEODE_CONCEPT_CHECK_init
		GEODE_CONCEPT_FUNCTION_CHECK(init) 
	#endif


	template<class Der>
	struct ModifyDerive<Der, SFXTriggerGameObject> : ModifyBase<ModifyDerive<Der, SFXTriggerGameObject>> {
        using BaseModify = ModifyBase<ModifyDerive<Der, SFXTriggerGameObject>>;
		using ModifyBase<ModifyDerive<Der, SFXTriggerGameObject>>::ModifyBase;
		using Base = SFXTriggerGameObject;
        using Derived = Der;
		void apply() override {

			GEODE_APPLY_MODIFY_FOR_CONSTRUCTOR(base::get() + 0x638340, Thiscall, SFXTriggerGameObject, )
			GEODE_APPLY_MODIFY_FOR_DESTRUCTOR(base::get() + 0x657870, Thiscall, SFXTriggerGameObject)
			GEODE_APPLY_MODIFY_FOR_FUNCTION_ERROR_INLINE(SFXTriggerGameObject, create, char const*)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x658af0, Thiscall, SFXTriggerGameObject, customObjectSetup, std::vector<std::string>&, std::vector<void*>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x6578f0, Thiscall, SFXTriggerGameObject, getSaveString, GJBaseGameLayer*)
			GEODE_APPLY_MODIFY_FOR_FUNCTION_ERROR_INLINE(SFXTriggerGameObject, getSFXRefID, )
			GEODE_APPLY_MODIFY_FOR_FUNCTION_ERROR_INLINE(SFXTriggerGameObject, getUniqueSFXID, )
			GEODE_APPLY_MODIFY_FOR_FUNCTION_ERROR_INLINE(SFXTriggerGameObject, init, char const*)
		}
	};
}
