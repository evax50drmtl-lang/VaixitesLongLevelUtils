#pragma once
#include <Geode/modify/Modify.hpp>
#include <Geode/modify/Field.hpp>
#include <Geode/modify/Codegen.hpp>
#include <cocos2d.h>
using namespace geode::modifier;

namespace geode::modifier {
    
	#ifndef GEODE_STATICS_handleGlobalAction
		#define GEODE_STATICS_handleGlobalAction
		GEODE_AS_STATIC_FUNCTION(handleGlobalAction) 
	#endif

    
	#ifndef GEODE_CONCEPT_CHECK_handleGlobalAction
		#define GEODE_CONCEPT_CHECK_handleGlobalAction
		GEODE_CONCEPT_FUNCTION_CHECK(handleGlobalAction) 
	#endif


	template<class Der>
	struct ModifyDerive<Der, cocos2d::CCKeyboardActionManager> : ModifyBase<ModifyDerive<Der, cocos2d::CCKeyboardActionManager>> {
        using BaseModify = ModifyBase<ModifyDerive<Der, cocos2d::CCKeyboardActionManager>>;
		using ModifyBase<ModifyDerive<Der, cocos2d::CCKeyboardActionManager>>::ModifyBase;
		using Base = cocos2d::CCKeyboardActionManager;
        using Derived = Der;
		void apply() override {

			GEODE_APPLY_MODIFY_FOR_FUNCTION(addresser::getVirtual(Resolve<int, bool>::func(&cocos2d::CCKeyboardActionManager::handleGlobalAction)), Thiscall, cocos2d::CCKeyboardActionManager, handleGlobalAction, int, bool)
		}
	};
}
