// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Adapted bodies: none.
// 0xadfbc0 hkbBlendingTransitionEffectInternalState::FinishLoadedObject
// CI hash: 0xadfbc0 ?FinishLoadedObject@hkbBlendingTransitionEffectInternalState@@SAXPEAXH@Z
#include "hkbBlendingTransitionEffectInternalState_adfbc0.h"

// Runs the loaded-object constructor on an object in place. A null object is left alone.
void hkbBlendingTransitionEffectInternalState::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbBlendingTransitionEffectInternalState(flag);
}
