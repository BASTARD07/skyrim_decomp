// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb75c00 hkpWheelConstraintData::IsValid
// CI hash: 0xb75c00 ?IsValid@hkpWheelConstraintData@@QEBA?AUhkBool@@XZ
// Adapted bodies: none
#include "hkpWheelConstraintData_b75c00.h"

// All four frames have to be proper ones, and the range of the suspension has to be in order.
hkBool hkpWheelConstraintData::IsValid() const
{
    constexpr float kTolerance = 0.001f;

    const SteeringFrame_b75c00 frameA(atoms.steering.rotationA);
    const SteeringFrame_b75c00 frameB(atoms.steering.rotationB);
    return atoms.suspensionBase.transformA.IsOk(kTolerance) && atoms.suspensionBase.transformB.IsOk(kTolerance) &&
           frameA.IsOk(kTolerance) && frameB.IsOk(kTolerance) && atoms.suspensionLimit.max >= atoms.suspensionLimit.min;
}
