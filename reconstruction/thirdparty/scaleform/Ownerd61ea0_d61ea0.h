// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd61ea0, Paird61ea0, Functiond61ea0, unk00, unk08: GUESS(low) STANDIN; the owner is unknown, the two empty members of the result are observed, filed under Scaleform by its place among that library's functions
#pragma once


// Two pointers.
struct Paird61ea0
{
    // Starts out empty.
    Paird61ea0() : unk00(nullptr), unk08(nullptr) {}

    void* unk00;  // 00
    void* unk08;  // 08
};

class Ownerd61ea0
{
public:
    Paird61ea0 Functiond61ea0();
};
