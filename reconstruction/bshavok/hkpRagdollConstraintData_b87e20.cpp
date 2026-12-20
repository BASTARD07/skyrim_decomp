// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xb87b20 (bshavok/hkpBallAndSocketConstraintData_b50660): source copied, class and sizes replaced, FinishLoadedObject left out.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Adapted bodies: none.
// 0xb87e20 hkpRagdollConstraintData::Clone
// CI hash: 0xb87e20 ?Clone@hkpRagdollConstraintData@@QEBAPEAV1@XZ
#include "hkpRagdollConstraintData_b87e20.h"
#include "Owneraa5f70.h"

// Makes a new object of the class and copies the atoms over from this one.
hkpRagdollConstraintData* hkpRagdollConstraintData::Clone() const
{
    hkpRagdollConstraintData* copy = new hkpRagdollConstraintData;
    Owneraa5f70::Functionaa5f70(&copy->atoms, &atoms, sizeof(Atoms));
    return copy;
}
