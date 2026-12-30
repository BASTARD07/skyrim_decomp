// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the executable's run-time type information; a merged header of this project).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// AhkpMalleableConstraintData: EXE_RTTI; the RTTI name is ahkpMalleableConstraintData, capitalised as the file name must be
#pragma once

#include "bshavok/hkpMalleableConstraintData_b79a70.h"

// The engine's access class for malleable constraints.
class AhkpMalleableConstraintData : public hkpMalleableConstraintData
{
public:
    AhkpMalleableConstraintData();  // compared: 0x1090810
};
static_assert(sizeof(AhkpMalleableConstraintData) == 0x40, "AhkpMalleableConstraintData size");
