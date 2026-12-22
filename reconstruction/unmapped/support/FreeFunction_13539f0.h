// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13539f0, Context_13539f0, prefix, first, second, third, ClearThird_13539f0, ClearSecond_13539f0, ClearFirst_13539f0, ClearContext_13539f0, g_owner_13539f0, g_release_13539f0: GUESS(low)
#pragma once

struct Context_13539f0 {
    char prefix[0x59a8];
    char first[0x5a8];
    char second[0x4400];
    char third[1];
};

extern "C" {
    void ClearThird_13539f0(void*);
    void ClearSecond_13539f0(void*);
    void ClearFirst_13539f0(void*);
    void ClearContext_13539f0(Context_13539f0*);
    extern void* g_owner_13539f0;
    extern void (*g_release_13539f0)(Context_13539f0*);
}

void Function13539f0(Context_13539f0* context);
