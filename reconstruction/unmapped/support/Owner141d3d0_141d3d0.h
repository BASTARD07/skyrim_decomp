// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13908e0 (unmapped/support/Owner13908e0_13908e0): source copied, the class names and the part replaced.
// Owner141d3d0, Owned141d3d0, owned, object, release, part, unk00, unk18: GUESS(low) STANDIN; only what the code uses is declared
// Part141d410: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>
#include "Part141d410.h"

// An object together with the function that frees it.
struct Owned141d3d0
{
    // Frees the object when there is a function for it, and forgets it.
    ~Owned141d3d0()
    {
        if (release) {
            release(object);
        }
        object = nullptr;
    }

    void* object;            // 00
    void (*release)(void*);  // 08
};

class Owner141d3d0
{
public:
    ~Owner141d3d0();

    std::uint64_t unk00;      // 00
    Owned141d3d0  owned;      // 08
    std::uint64_t unk18[12];  // 18
    Part141d410   part;       // 78
};
