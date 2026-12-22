// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1467570, Buffer1467570, data, size, g_error1467570, g_invalid1467570, Lookup1467570: GUESS(low)
#pragma once

struct Buffer1467570 {
    const unsigned short* data;
    unsigned long long size;
};

extern int* (*g_error1467570)();
extern void (*g_invalid1467570)();
int Lookup1467570(unsigned short value);

int Function1467570(const Buffer1467570* buffer);
