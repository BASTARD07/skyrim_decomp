// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf831b0 NiPathController::ctor
// Adapted bodies: none
#include "NiPathController_f831b0.h"

// Constructs NiPathController, retains the path and percent data pointers, and initializes default controller state.
NiPathController::NiPathController(PathPosData* a_pathData, PathFloatData* a_pctData)
    : pathData(a_pathData), pctData(a_pctData)
{
    field4C = 0;
    field50 = 0;
    field74 = 0;
    field78 = 0;
    field84 = 1;
    field7C = 0;
    field80 = 0;
    field68 = 0;
    field70 = -1.0f;
    flags48 = 3;
    SetConstVelocity(false);
}
