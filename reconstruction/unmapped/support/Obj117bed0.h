// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x1526170, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj117bed0, Base117bed0: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Base117bed0
{
public:
    Base117bed0();
    virtual ~Base117bed0();

    std::uint8_t unk08[0xc0];  // 08
};

class Obj117bed0 : public Base117bed0
{
public:
    Obj117bed0();

    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
};
