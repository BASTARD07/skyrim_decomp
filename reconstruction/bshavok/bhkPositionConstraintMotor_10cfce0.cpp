// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations through hkReferencedObject.h).
// Code origin: original reconstruction from the pinned image listing and CrashLogger PDB declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10cfce0 bhkPositionConstraintMotor::bhkPositionConstraintMotor
// Adapted bodies: none
#include "bhkPositionConstraintMotor_10cfce0.h"

// Constructs a position constraint motor with zero tau and installs this class's vtable.
bhkPositionConstraintMotor::bhkPositionConstraintMotor() :
    hkpPositionConstraintMotor(0.0f)
{
}
