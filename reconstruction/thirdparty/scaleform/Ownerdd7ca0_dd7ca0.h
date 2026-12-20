// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdd7ca0, Pairdd7ca0, Functiondd7ca0, unk00, unk08: GUESS(low) STANDIN; the owner is unknown, the two empty members of the result are observed, filed under Scaleform by its place among that library's functions
#pragma once


// Two pointers.
struct Pairdd7ca0
{
    // Starts out empty.
    Pairdd7ca0() : unk00(nullptr), unk08(nullptr) {}

    void* unk00;  // 00
    void* unk08;  // 08
};

class Ownerdd7ca0
{
public:
    Pairdd7ca0 Functiondd7ca0();
};
