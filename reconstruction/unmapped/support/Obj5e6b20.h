// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0xfdd7e0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj5e6b20, Base5e6b20: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Base5e6b20
{
public:
    Base5e6b20();
    virtual ~Base5e6b20();

    std::uint8_t unk08[0x90];  // 08
};

class Obj5e6b20 : public Base5e6b20
{
public:
    Obj5e6b20();

    std::int32_t unk98;  // 98
};
