// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Slot00, gTarget_324ea28, Cleanup_179d870, RegisterAtExit_15a7930, Functiona7fe0, Singletona7fe0: GUESS(low)
#pragma once

struct Singletona7fe0
{
    virtual void Slot00();
};

extern Singletona7fe0 gTarget_324ea28;

void Cleanup_179d870();
int RegisterAtExit_15a7930(void (*a_callback)());
int Functiona7fe0();  // compared: 0xa7fe0
