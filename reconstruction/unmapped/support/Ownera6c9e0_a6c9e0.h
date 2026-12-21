// Source exposure: mixed (the pinned image listing; the image's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xa6c980 (unmapped/support/Ownera6c980_a6c980): source copied, the class names and the type of the second captured object replaced.
// Ownera6c9e0, Ownera6c9e0::Unk_00, Ownera6c9e0::Functiona6c9e0, Ownera6c9e0::unk08, Functora6c9e0, Functora6c9e0::unk00, Functora6c9e0::unk08, a_where: GUESS(low) STANDIN; the class stands for a stored callable wrapper, which the image's type information shows at this place; the name here is a placeholder, only what the function uses is declared
// Owner125ad10: GUESS(low) STANDIN; declared in the included header; the second captured object, which is copied by the same function as an Owner125ad10
#pragma once

#include <cstdint>
#include "Owner125ad10.h"

// The stored callable: its own value and the second captured value.
struct Functora6c9e0
{
    std::uint64_t unk00;   // 00
    Owner125ad10  unk08;   // 08
};

class Ownera6c9e0
{
public:
    // Slot 0 is a placeholder; it is not reconstructed here and has no definition in this unit.
    virtual void Unk_00();  // 00

    // Makes a copy of this object in the memory given and returns that memory.
    virtual void* Functiona6c9e0(void* a_where) const;  // 01; compared: 0xa6c9e0

    Functora6c9e0 unk08;   // 08
};
