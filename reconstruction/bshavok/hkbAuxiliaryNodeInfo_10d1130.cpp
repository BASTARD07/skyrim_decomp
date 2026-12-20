// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced, one member added.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Adapted bodies: none.
// 0x10d1130 hkbAuxiliaryNodeInfo::FinishLoadedObject
// CI hash: 0x10d1130 ?FinishLoadedObject@hkbAuxiliaryNodeInfo@@SAXPEAXH@Z
#include "hkbAuxiliaryNodeInfo_10d1130.h"

// Runs the loaded-object constructor on an object in place. A null object is left alone.
void hkbAuxiliaryNodeInfo::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbAuxiliaryNodeInfo(flag);
}
