// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Shared42f0b0, Part42b2e0, Release, a_shared, name, object, part, refCount, unk00: GUESS(low)
// BSFixedString, NiPointer, NiRefObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../gamebryo/nimain/NiPointer.h"

struct Part42b2e0
{
    ~Part42b2e0();  // callee at 0x42b2e0

    std::uint8_t unk00[0x48];  // 00
};

class Shared42f0b0
{
public:
    // The original lets go of the object here already, so the member's own destructor always finds null.
    ~Shared42f0b0() { object = nullptr; }

    // Gives one reference back and deletes the object with the last one.
    static void Release(Shared42f0b0* a_shared);  // compared: 0x42f0b0

    // volatile: the interlocked intrinsic takes a volatile long pointer
    volatile long          refCount;  // 00
    BSFixedString          name;      // 08
    Part42b2e0             part;      // 10
    NiPointer<NiRefObject> object;    // 58
};
static_assert(sizeof(Shared42f0b0) == 0x60, "Shared42f0b0 size");
