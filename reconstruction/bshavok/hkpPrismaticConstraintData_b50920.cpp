// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20) and of 0xb87b20 (bshavok/hkpBallAndSocketConstraintData_b50660): source copied, class, base and sizes replaced.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Adapted bodies: none.
// 0xb50920 hkpPrismaticConstraintData::FinishLoadedObject
// 0xb87d60 hkpPrismaticConstraintData::Clone
// CI hash: 0xb50920 ?FinishLoadedObject@hkpPrismaticConstraintData@@SAXPEAXH@Z
// CI hash: 0xb87d60 ?Clone@hkpPrismaticConstraintData@@QEBAPEAV1@XZ
#include "hkpPrismaticConstraintData_b50920.h"
#include "Owneraa5f70.h"

// Runs the loaded-object constructor on an object in place. A null object is left alone.
void hkpPrismaticConstraintData::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkpPrismaticConstraintData(flag);
}

// Makes a new object of the class and copies the atoms over from this one.
hkpPrismaticConstraintData* hkpPrismaticConstraintData::Clone() const
{
    hkpPrismaticConstraintData* copy = new hkpPrismaticConstraintData;
    Owneraa5f70::Functionaa5f70(&copy->atoms, &atoms, sizeof(Atoms));
    return copy;
}
