// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x1526170, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj7b7e30, Base7b7e30: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Base7b7e30
{
public:
    Base7b7e30();
    virtual ~Base7b7e30();

    std::uint8_t unk08[0xd8];  // 08
};

class Obj7b7e30 : public Base7b7e30
{
public:
    Obj7b7e30();

    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
};
