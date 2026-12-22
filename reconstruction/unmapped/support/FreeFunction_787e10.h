// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function787e10, Pair787e10, Callee78b1f0, g_maxFloat17ed6a8, limit, ptr: GUESS(low)
#pragma once

#include <cstdint>

extern const float g_maxFloat17ed6a8;  // external: 0x17ed6a8

struct Pair787e10
{
    float limit;  // 00
    void* ptr;    // 08
};

extern void Callee78b1f0(void* a_arg0, void* a_arg1, void* a_arg2, Pair787e10* a_pair, bool a_flag);  // external: 0x78b1f0

void Function787e10(void* a_arg0, void* a_arg1, void* a_arg2, void* a_arg3, bool a_flag);  // compared: 0x787e10
