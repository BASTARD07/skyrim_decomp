// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x159f1b0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj29e5f0, Base29e5f0: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Base29e5f0
{
public:
    Base29e5f0();
    virtual ~Base29e5f0();

    std::uint8_t unk08[0x10];  // 08
};

class Obj29e5f0 : public Base29e5f0
{
public:
    Obj29e5f0();

    std::uint8_t unk18[0x2];  // 18
    std::uint8_t unk1A;  // 1A
};
