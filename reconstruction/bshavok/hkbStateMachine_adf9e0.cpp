// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Adapted bodies: none.
// 0xadf9e0 hkbStateMachine::TransitionInfoArray::FinishLoadedObject
// 0xadfa10 hkbStateMachine::EventPropertyArray::FinishLoadedObject
// CI hash: 0xadf9e0 ?FinishLoadedObject@TransitionInfoArray@hkbStateMachine@@SAXPEAXH@Z
// CI hash: 0xadfa10 ?FinishLoadedObject@EventPropertyArray@hkbStateMachine@@SAXPEAXH@Z
#include "hkbStateMachine_adf9e0.h"

// Runs the loaded-object constructor on an object in place. A null object is left alone.
void hkbStateMachine::TransitionInfoArray::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) TransitionInfoArray(flag);
}

// Runs the loaded-object constructor on an object in place. A null object is left alone.
void hkbStateMachine::EventPropertyArray::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) EventPropertyArray(flag);
}
