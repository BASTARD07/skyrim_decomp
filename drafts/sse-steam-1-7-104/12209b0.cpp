// Near miss: 95.48% | register-schedule
// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12209b0 MovementArbiter::Function12209b0
// Adapted bodies: none
#include "include/12209b0/MovementArbiter_12209b0.h"

// Looks up the name registered for a one byte key in the arbiter name table.
bool MovementArbiter::Function12209b0(std::uint8_t a_key, BSFixedString* a_out)
{
    return Function1220d00()->Find(a_key, a_out);
}
