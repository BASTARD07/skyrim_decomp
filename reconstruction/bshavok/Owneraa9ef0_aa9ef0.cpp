// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class replaced, the function moved into a placeholder class.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Adapted bodies: none.
// 0xaa9ef0 Owneraa9ef0::FinishLoadedObject
// CI hash: 0xaa9ef0 ?FinishLoadedObject@Owneraa9ef0@@SAXPEAXH@Z
#include "Owneraa9ef0_aa9ef0.h"

// Runs the loaded-object constructor of hkReferencedObject in place. A null object is left alone.
void Owneraa9ef0::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkReferencedObject(flag);
}
