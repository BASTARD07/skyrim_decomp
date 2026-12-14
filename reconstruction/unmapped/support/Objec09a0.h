// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objec09a0, Objec09a0::Functionec09a0, Objec09a0::Vfunc00, Objec09a0::Vfunc01, Objec09a0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Objec09a0
{
public:
    void Functionec09a0();

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01

    std::uint32_t unk08;  // 08
};
