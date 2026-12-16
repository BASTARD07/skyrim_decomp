// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0xfdd7e0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj4f4e80, Base4f4e80: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Base4f4e80
{
public:
    Base4f4e80();
    virtual ~Base4f4e80();

    std::uint8_t unk08[0xf8];  // 08
};

class Obj4f4e80 : public Base4f4e80
{
public:
    Obj4f4e80();

    float unk100;  // 100
};
