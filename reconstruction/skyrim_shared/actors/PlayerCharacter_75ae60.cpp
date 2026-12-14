// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the branch layout and the
// register schedule were recovered by comparing locally compiled variants against the target.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x75ae60 PlayerCharacter::Function75ae60
// Adapted bodies: none
#include "PlayerCharacter_75ae60.h"

// The subject's own flag word selects the path: with any of the low ten bits set the engine builds
// a fresh handle into a stack slot and that slot is stored; otherwise the shared invalid handle is
// stored. A missing subject stores the same invalid handle on its own path, which is why the two
// no-handle stores stay separate blocks in the image.
void PlayerCharacter::Function75ae60(BSHandleSource* a_subject)
{
    if (a_subject) {
        if ((a_subject->flags28 & 0x3FFu) == 0) {
            currentHandle = kNullHandle;
            return;
        }
        std::uint32_t handle;
        CreateRefHandleId(&handle, a_subject);
        currentHandle = handle;
    } else {
        currentHandle = kInvalidRefHandle;
    }
}
