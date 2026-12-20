// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Adapted bodies: none.
// 0xc47110 hkxCamera::FinishLoadedObject
// CI hash: 0xc47110 ?FinishLoadedObject@hkxCamera@@SAXPEAXH@Z
#include "hkxCamera_c47110.h"

// Runs the loaded-object constructor on an object in place. A null object is left alone.
void hkxCamera::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkxCamera(flag);
}
