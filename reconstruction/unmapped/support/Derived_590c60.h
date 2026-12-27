// Source exposure: binary-analysis (this project's unit for 0x5900b0; the pinned image listing).
// Code origin: original, from the pinned image listing; adapted from reconstruction/unmapped/support/FreeFunction_5900b0.h.
// SPDX-License-Identifier: CC0-1.0
// Derived_590c60: GUESS(low) STANDIN
// unkE0: GUESS(low)
// Base_5900b0, arrC8, ptrA8, ptrB8, Clear: from unmapped/support/FreeFunction_5900b0.h, labelled there
#pragma once

#include "unmapped/support/FreeFunction_5900b0.h"

// A second class on the same base; only its destructor and its size are used here.
class Derived_590c60 : public Base_5900b0
{
public:
    ~Derived_590c60() override;  // compared: 0x590c60

    std::uint8_t unkE0[0x18];  // E0; nothing here reads these, they give the class its size
};
static_assert(sizeof(Derived_590c60) == 0xF8, "Derived_590c60 size");
