// Source exposure: mixed (CrashLogger PDB size; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf5da60 NiMultiTargetTransformController::~NiMultiTargetTransformController
// Adapted bodies: none
#include "NiMultiTargetTransformController_f5da60.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
NiMultiTargetTransformController::NiMultiTargetTransformController()
{
}

// Releases the owned blend entries and their pointer array; the base
// destructor runs afterwards.
NiMultiTargetTransformController::~NiMultiTargetTransformController()
{
    delete[] blendInterps;
    NiFree(targets);
}
