// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x7e8540, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj12fe230, Part12fe230, Function12fe230, Stop, first, second: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Part12fe230
{
public:
    bool Stop();

    std::uint8_t unk00[0xc];  // 00
};

class Obj12fe230
{
public:
    bool Function12fe230();

    std::uint8_t unk00[0xb938];  // 00
    Part12fe230 first;  // B938
    std::uint8_t unkB944[0x205c];  // B944
    Part12fe230 second;  // D9A0
};
static_assert(offsetof(Obj12fe230, first) == 0xb938, "first offset");
static_assert(offsetof(Obj12fe230, second) == 0xd9a0, "second offset");
