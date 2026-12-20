// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced; Clone is written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Adapted bodies: none.
// 0xb50660 hkpBallAndSocketConstraintData::FinishLoadedObject
// 0xb87b20 hkpBallAndSocketConstraintData::Clone
// CI hash: 0xb50660 ?FinishLoadedObject@hkpBallAndSocketConstraintData@@SAXPEAXH@Z
// CI hash: 0xb87b20 ?Clone@hkpBallAndSocketConstraintData@@QEBAPEAV1@XZ
#include "hkpBallAndSocketConstraintData_b50660.h"
#include "Owneraa5f70.h"

// Runs the loaded-object constructor on an object in place. A null object is left alone.
void hkpBallAndSocketConstraintData::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkpBallAndSocketConstraintData(flag);
}

// Makes a new object of the class and copies the atoms over from this one.
hkpBallAndSocketConstraintData* hkpBallAndSocketConstraintData::Clone() const
{
    hkpBallAndSocketConstraintData* copy = new hkpBallAndSocketConstraintData;
    Owneraa5f70::Functionaa5f70(&copy->atoms, &atoms, sizeof(Atoms));
    return copy;
}
