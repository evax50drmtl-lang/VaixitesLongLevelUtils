#pragma once
#include <Geode/modify/Modify.hpp>
#include <Geode/modify/Field.hpp>
#include <Geode/modify/Codegen.hpp>
#include <Geode/binding/WriteArchive.hpp>
using namespace geode::modifier;

namespace geode::modifier {
    
	#ifndef GEODE_STATICS_getString
		#define GEODE_STATICS_getString
		GEODE_AS_STATIC_FUNCTION(getString) 
	#endif

	#ifndef GEODE_STATICS_process
		#define GEODE_STATICS_process
		GEODE_AS_STATIC_FUNCTION(process) 
	#endif

	#ifndef GEODE_STATICS_processGOArr
		#define GEODE_STATICS_processGOArr
		GEODE_AS_STATIC_FUNCTION(processGOArr) 
	#endif

	#ifndef GEODE_STATICS_processString
		#define GEODE_STATICS_processString
		GEODE_AS_STATIC_FUNCTION(processString) 
	#endif

    
	#ifndef GEODE_CONCEPT_CHECK_getString
		#define GEODE_CONCEPT_CHECK_getString
		GEODE_CONCEPT_FUNCTION_CHECK(getString) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_process
		#define GEODE_CONCEPT_CHECK_process
		GEODE_CONCEPT_FUNCTION_CHECK(process) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_processGOArr
		#define GEODE_CONCEPT_CHECK_processGOArr
		GEODE_CONCEPT_FUNCTION_CHECK(processGOArr) 
	#endif

	#ifndef GEODE_CONCEPT_CHECK_processString
		#define GEODE_CONCEPT_CHECK_processString
		GEODE_CONCEPT_FUNCTION_CHECK(processString) 
	#endif


	template<class Der>
	struct ModifyDerive<Der, WriteArchive> : ModifyBase<ModifyDerive<Der, WriteArchive>> {
        using BaseModify = ModifyBase<ModifyDerive<Der, WriteArchive>>;
		using ModifyBase<ModifyDerive<Der, WriteArchive>>::ModifyBase;
		using Base = WriteArchive;
        using Derived = Der;
		void apply() override {

            GEODE_APPLY_MODIFY_FOR_FUNCTION_ERROR_DEFINED(WriteArchive, getString, )
            GEODE_APPLY_MODIFY_FOR_FUNCTION_ERROR_DEFINED(WriteArchive, process, GameObject*&)
            GEODE_APPLY_MODIFY_FOR_FUNCTION_ERROR_DEFINED(WriteArchive, process, bool&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x5213d0, Thiscall, WriteArchive, process, cocos2d::CCPoint&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x5214e0, Thiscall, WriteArchive, process, cocos2d::ccColor3B&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x5215b0, Thiscall, WriteArchive, process, cocos2d::ccHSVValue&)
            GEODE_APPLY_MODIFY_FOR_FUNCTION_ERROR_DEFINED(WriteArchive, process, double&)
            GEODE_APPLY_MODIFY_FOR_FUNCTION_ERROR_DEFINED(WriteArchive, process, float&)
            GEODE_APPLY_MODIFY_FOR_FUNCTION_ERROR_DEFINED(WriteArchive, process, int&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x523280, Thiscall, WriteArchive, process, std::map<int, EnterEffectAnimValue>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x522090, Thiscall, WriteArchive, process, std::map<int, bool>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x522850, Thiscall, WriteArchive, process, std::map<std::pair<GJGameEvent, int>, int>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x523e00, Thiscall, WriteArchive, process, std::map<std::pair<GJGameEvent, int>, std::vector<EventTriggerInstance>>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x5253b0, Thiscall, WriteArchive, process, std::map<std::pair<int, int>, FMODSoundTween>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x524a20, Thiscall, WriteArchive, process, std::map<std::pair<int, int>, SFXTriggerInstance>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x522850, Thiscall, WriteArchive, process, std::map<std::pair<int, int>, int>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x523b90, Thiscall, WriteArchive, process, std::unordered_map<int, EnhancedGameObject*>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x525670, Thiscall, WriteArchive, process, std::unordered_map<int, FMODQueuedMusic>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x525890, Thiscall, WriteArchive, process, std::unordered_map<int, FMODSoundState>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x523750, Thiscall, WriteArchive, process, std::unordered_map<int, GJValueTween>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x523970, Thiscall, WriteArchive, process, std::unordered_map<int, GameObjectPhysics>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x526bf0, Thiscall, WriteArchive, process, std::unordered_map<int, OpacityEffectAction>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x525ab0, Thiscall, WriteArchive, process, std::unordered_map<int, SequenceTriggerState>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x524ce0, Thiscall, WriteArchive, process, std::unordered_map<int, SongChannelState>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x527e00, Thiscall, WriteArchive, process, std::unordered_map<int, TimerItem>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x5225c0, Thiscall, WriteArchive, process, std::unordered_map<int, bool>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x522d60, Thiscall, WriteArchive, process, std::unordered_map<int, double>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x522ff0, Thiscall, WriteArchive, process, std::unordered_map<int, float>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x522360, Thiscall, WriteArchive, process, std::unordered_map<int, int>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x525f90, Thiscall, WriteArchive, process, std::unordered_map<int, std::pair<double, double>>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x526970, Thiscall, WriteArchive, process, std::unordered_map<int, std::vector<CountTriggerAction>>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x524130, Thiscall, WriteArchive, process, std::unordered_map<int, std::vector<EnterEffectInstance>>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x5266c0, Thiscall, WriteArchive, process, std::unordered_map<int, std::vector<PulseEffectAction>>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x524f10, Thiscall, WriteArchive, process, std::unordered_map<int, std::vector<SongTriggerState>>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x528020, Thiscall, WriteArchive, process, std::unordered_map<int, std::vector<TimerTriggerAction>>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x522b40, Thiscall, WriteArchive, process, std::unordered_map<int, std::vector<int>>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x521a10, Thiscall, WriteArchive, process, std::unordered_set<int>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x524600, Thiscall, WriteArchive, process, std::vector<AdvancedFollowInstance>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x526280, Thiscall, WriteArchive, process, std::vector<CAState>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x527240, Thiscall, WriteArchive, process, std::vector<CollisionTriggerAction>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x524800, Thiscall, WriteArchive, process, std::vector<DynamicObjectAction>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x5243e0, Thiscall, WriteArchive, process, std::vector<EnterEffectInstance>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x527be0, Thiscall, WriteArchive, process, std::vector<GroupCommandObject2>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x5264a0, Thiscall, WriteArchive, process, std::vector<PulseEffectAction>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x525190, Thiscall, WriteArchive, process, std::vector<SFXTriggerState>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x5279c0, Thiscall, WriteArchive, process, std::vector<SpawnTriggerAction>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x527650, Thiscall, WriteArchive, process, std::vector<ToggleTriggerAction>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x526e10, Thiscall, WriteArchive, process, std::vector<TouchToggleAction>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x521c20, Thiscall, WriteArchive, process, std::vector<float>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x521e70, Thiscall, WriteArchive, process, std::vector<int>&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x5212b0, Thiscall, WriteArchive, process, uint64_t&)
            GEODE_APPLY_MODIFY_FOR_FUNCTION_ERROR_DEFINED(WriteArchive, process, unsigned int&)
			GEODE_APPLY_MODIFY_FOR_FUNCTION(base::get() + 0x5217b0, Thiscall, WriteArchive, processGOArr, cocos2d::CCArray*&)
            GEODE_APPLY_MODIFY_FOR_FUNCTION_ERROR_DEFINED(WriteArchive, processString, std::string&)
		}
	};
}
