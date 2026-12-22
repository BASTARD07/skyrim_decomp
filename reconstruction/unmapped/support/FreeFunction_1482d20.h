// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1482d20, Target1482d20, Helper12ed610: GUESS(low)
#pragma once

#include <cstdint>

class Target1482d20
{
public:
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void Slot20();
    virtual void Dispatch28(std::uint64_t code);
};

extern void Helper12ed610(void* ptr);  // external: 0x12ed610

void Function1482d20(std::uint8_t* ptr);
