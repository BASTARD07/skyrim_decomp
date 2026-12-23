// Source exposure: mixed (the pinned image listing; unmapped/support/Global20bce08.h, which draws on the same listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Global20bce08, Global20bce08::unk, HeapAllocator20bce08: from unmapped/support/Global20bce08.h, labelled there
// Ownerc66b30, Functionc66b30, Calleec66b60, FourFloatsc66b30, AlignedFourFloatsc66b30, x, y, z, w, a_source: GUESS(low); only what the code uses is declared
// a_owner, a_first, a_second, a_allocator: GUESS(low)
#pragma once

#include "Global20bce08.h"

// guess: the four floats a caller hands in, with no special alignment.
struct FourFloatsc66b30
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

// guess: the same four floats at an alignment of sixteen, as the callee takes them.
struct alignas(16) AlignedFourFloatsc66b30 : FourFloatsc66b30
{
    // Copies the four floats.
    AlignedFourFloatsc66b30(const FourFloatsc66b30& a_source) : FourFloatsc66b30(a_source) {}
};

// Not reconstructed here; guess: takes the owner, an allocator and two four-float values by value.
void* Calleec66b60(void* a_owner, HeapAllocator20bce08* a_allocator, AlignedFourFloatsc66b30 a_first, AlignedFourFloatsc66b30 a_second);

// guess: holds the forwarding function only, so it has no members.
class Ownerc66b30
{
public:
    // guess: copies both four-float inputs into aligned values and passes them with the owner and the global heap allocator to the callee, returning its result.
    static void* Functionc66b30(void* a_owner, const FourFloatsc66b30* a_first, const FourFloatsc66b30* a_second);  // compared: 0xc66b30
};
