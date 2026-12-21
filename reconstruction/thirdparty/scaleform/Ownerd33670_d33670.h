// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd33670, Paird33670, Functiond33670, unk00, unk08: GUESS(low) STANDIN; the owner is unknown, the two empty members of the result are observed, filed under Scaleform by its place among that library's functions
#pragma once


// Two pointers.
struct Paird33670
{
    // Starts out empty.
    Paird33670() : unk00(nullptr), unk08(nullptr) {}

    void* unk00;  // 00
    void* unk08;  // 08
};

class Ownerd33670
{
public:
    Paird33670 Functiond33670();
};
