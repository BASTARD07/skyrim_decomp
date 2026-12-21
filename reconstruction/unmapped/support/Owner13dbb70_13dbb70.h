// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner13dbb70, Pair13dbb70, Function13dbb70, unk00, unk08: GUESS(low) STANDIN; the owner is unknown, the two empty members of the result are observed
#pragma once


// Two pointers.
struct Pair13dbb70
{
    // Starts out empty.
    Pair13dbb70() : unk00(nullptr), unk08(nullptr) {}

    void* unk00;  // 00
    void* unk08;  // 08
};

class Owner13dbb70
{
public:
    Pair13dbb70 Function13dbb70();
};
