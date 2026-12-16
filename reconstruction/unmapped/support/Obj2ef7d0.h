// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x2e6e50, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj2ef7d0, Extra2ef7d0, List2ef7d0, Function2ef7d0, Find, list, value: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Extra2ef7d0
{
public:
    std::uint8_t unk00[0x18];  // 00
    void* value;  // 18
};

class List2ef7d0
{
public:
    Extra2ef7d0* Find();

    std::uint64_t unk00;  // 00
};

class Obj2ef7d0
{
public:
    void* Function2ef7d0();

    std::uint8_t unk00[0x70];  // 00
    List2ef7d0 list;  // 70
};
