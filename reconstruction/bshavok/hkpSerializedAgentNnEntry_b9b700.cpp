// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced, one member added.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Adapted bodies: none.
// 0xb9b700 hkpSerializedAgentNnEntry::FinishLoadedObject
// CI hash: 0xb9b700 ?FinishLoadedObject@hkpSerializedAgentNnEntry@@SAXPEAXH@Z
#include "hkpSerializedAgentNnEntry_b9b700.h"

// Runs the loaded-object constructor on an object in place. A null object is left alone.
void hkpSerializedAgentNnEntry::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkpSerializedAgentNnEntry(flag);
}
