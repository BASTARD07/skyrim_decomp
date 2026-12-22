// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function16b1b0, Table16b1b0, unknown, values, FindTable16b1b0, g_default16b1b0: GUESS(low)
#pragma once

struct Table16b1b0
{
    char unknown[16];
    unsigned* values;
};

extern "C" Table16b1b0* FindTable16b1b0(void* owner, unsigned kind);
extern "C" const unsigned g_default16b1b0;

unsigned* Function16b1b0(void* owner, unsigned* result, int index);
