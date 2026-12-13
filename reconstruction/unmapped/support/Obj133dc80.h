// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj133dc80, Obj133dc80::Obj133dc80, Callee12e28b0, Obj133dc80::unk08, Obj133dc80::unk10, Obj133dc80::unk18, Obj133dc80::~Obj133dc80: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint64_t Callee12e28b0();  // callee at 0x12e28b0, declared only

// A partial view of the class that owns the constructor.
class Obj133dc80
{
public:
    Obj133dc80();
    virtual ~Obj133dc80();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
