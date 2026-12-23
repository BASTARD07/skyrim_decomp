// Source exposure: mixed (the pinned image listing; unmapped/support/Global20bce08.h, which draws on the same listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xc66b30 (unmapped/support/Ownerc66b30_c66b30): source copied, names replaced by placeholders, the callee changed.
// Global20bce08, Global20bce08::unk, HeapAllocator20bce08: from unmapped/support/Global20bce08.h, labelled there
// Ownerc67250, Functionc67250, Calleec67350, FourFloatsc67250, AlignedFourFloatsc67250, x, y, z, w, a_source: GUESS(low); only what the code uses is declared
// a_owner, a_first, a_second, a_allocator: GUESS(low)
#pragma once

#include "Global20bce08.h"

// guess: the four floats a caller hands in, with no special alignment.
struct FourFloatsc67250
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

// guess: the same four floats at an alignment of sixteen, as the callee takes them.
struct alignas(16) AlignedFourFloatsc67250 : FourFloatsc67250
{
    // Copies the four floats.
    AlignedFourFloatsc67250(const FourFloatsc67250& a_source) : FourFloatsc67250(a_source) {}
};

// Not reconstructed here; guess: takes the owner, an allocator and two four-float values by value.
void* Calleec67350(void* a_owner, HeapAllocator20bce08* a_allocator, AlignedFourFloatsc67250 a_first, AlignedFourFloatsc67250 a_second);

// guess: holds the forwarding function only, so it has no members.
class Ownerc67250
{
public:
    // guess: copies both four-float inputs into aligned values and passes them with the owner and the global heap allocator to the callee, returning its result.
    static void* Functionc67250(void* a_owner, const FourFloatsc67250* a_first, const FourFloatsc67250* a_second);  // compared: 0xc67250
};
