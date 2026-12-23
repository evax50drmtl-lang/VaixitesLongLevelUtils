#pragma once
#include <Geode/modify/Modify.hpp>
#include <Geode/modify/Field.hpp>
#include <Geode/modify/Codegen.hpp>
#include <Geode/binding/SFXChangelogEntry.hpp>
using namespace geode::modifier;

namespace geode::modifier {
    
	#ifndef GEODE_STATICS_create
		#define GEODE_STATICS_create
		GEODE_AS_STATIC_FUNCTION(create) 
	#endif

	#ifndef GEODE_STATICS_init
		#define GEODE_STATICS_init
		GEODE_AS_STATIC_FUNCTION(init) 
	#endif

    
	#ifndef GEODE_CONCEPT_CHECK_create
		#define GEODE_CONCEPT_CHECK_create
		GEODE_CONCEPT_FUNCTION_CHECK(create) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_init
		#define GEODE_CONCEPT_CHECK_init
		GEODE_CONCEPT_FUNCTION_CHECK(init) 
	#endif


	template<class Der>
	struct ModifyDerive<Der, SFXChangelogEntry> : ModifyBase<ModifyDerive<Der, SFXChangelogEntry>> {
        using BaseModify = ModifyBase<ModifyDerive<Der, SFXChangelogEntry>>;
		using ModifyBase<ModifyDerive<Der, SFXChangelogEntry>>::ModifyBase;
		using Base = SFXChangelogEntry;
        using Derived = Der;
		void apply() override {

			GEODE_APPLY_MODIFY_FOR_DESTRUCTOR(base::get() + 0x480ca0, Thiscall, SFXChangelogEntry)
            GEODE_APPLY_MODIFY_FOR_FUNCTION_ERROR_DEFINED(SFXChangelogEntry, create, int, int, int)
            GEODE_APPLY_MODIFY_FOR_FUNCTION_ERROR_DEFINED(SFXChangelogEntry, init, int, int, int)
		}
	};
}
