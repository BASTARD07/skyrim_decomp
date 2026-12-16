// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x32d700, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj12175b0, First12175b0, Second12175b0, Function12175b0, a_object: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class First12175b0
{
public:
    std::uint8_t unk00[0x18];  // 00
};

class Second12175b0
{
public:
    std::uint64_t unk00;  // 00
};

class Obj12175b0 : public First12175b0, public Second12175b0
{
public:
    static Second12175b0* Function12175b0(Obj12175b0* a_object);
};
