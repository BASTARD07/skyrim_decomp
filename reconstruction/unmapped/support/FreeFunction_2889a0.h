// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2889a0, Registry_2889a0, unknown00, first, unknownE0, second, GetRegistry_2889a0, g_entries_2889a0: GUESS(low)
#pragma once

struct Registry_2889a0
{
    unsigned char unknown00[0xD8];
    void* first;
    unsigned char unknownE0[0x10];
    void* second;
};

Registry_2889a0* GetRegistry_2889a0();
extern void* g_entries_2889a0[10];

bool Function2889a0(void* const* entry);
