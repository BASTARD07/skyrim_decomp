// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x1082510, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj15b9900, Base15b9900: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Base15b9900
{
public:
    Base15b9900();
    virtual ~Base15b9900();

    std::uint8_t unk08[0x8];  // 08
};

class Obj15b9900 : public Base15b9900
{
public:
    Obj15b9900();

    std::int64_t unk10;  // 10
};
