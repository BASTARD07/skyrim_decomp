// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Slot00, g_singletonA0140, FnDtorA0140, FnRegisterExitA0140, Functiona0140, Singletona0140: GUESS(low)
#pragma once

struct Singletona0140
{
    virtual void Slot00();
};

extern Singletona0140 g_singletonA0140;  // data: 0x3242618

void FnDtorA0140();
int FnRegisterExitA0140(void (*a_callback)());

int Functiona0140();  // compared: 0xa0140
