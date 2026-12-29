// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1050f70 bhkConstraintProjector_1050f70::~bhkConstraintProjector_1050f70
// CI hash: 0x1050f70 ??1bhkConstraintProjector_1050f70@@UEAA@XZ
// UseProjector1050f70, EmitProjector1050f70, a_projector, projector: GUESS(low) STANDIN
// Adapted bodies: none
#include "bhkConstraintProjector_1050f70.h"

void UseProjector1050f70(bhkConstraintProjector_1050f70& a_projector);

// Emission helper, not compared (docs/declaration-kit.md): a local object makes the compiler emit the destructor that
// the header leaves to it, for the case that the call ends with an exception.
void EmitProjector1050f70()
{
    bhkConstraintProjector_1050f70 projector;
    UseProjector1050f70(projector);
}
