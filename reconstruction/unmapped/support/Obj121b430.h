// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x32d700, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj121b430, First121b430, Second121b430, Function121b430, a_object: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class First121b430
{
public:
    std::uint8_t unk00[0x10];  // 00
};

class Second121b430
{
public:
    std::uint64_t unk00;  // 00
};

class Obj121b430 : public First121b430, public Second121b430
{
public:
    static Second121b430* Function121b430(Obj121b430* a_object);
};
