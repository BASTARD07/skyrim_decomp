// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8ae830 DiveBombSpeedController::SaveGame
// Adapted bodies: none
#include "DiveBombSpeedController_8ae830.h"

// Saves the base state, then the form of the reference the target handle still names.
void DiveBombSpeedController::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    CombatPathSpeedController::SaveGame(a_buffer);
    const ObjectRefHandle handle = targetHandle;
    const RefrPointer18ff80 target(handle);
    a_buffer->SaveForm(target.get(), 0);
}
