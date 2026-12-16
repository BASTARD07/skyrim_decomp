// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0xbc8090, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj12fc5e0, Part12fc5e0, Function12fc5e0, Run, part: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Part12fc5e0
{
public:
    void Run();

    std::uint32_t unk00;  // 00
};

class Obj12fc5e0
{
public:
    void Function12fc5e0();

    std::uint8_t unk00[0xb964];  // 00
    Part12fc5e0 part;  // B964
};
static_assert(offsetof(Obj12fc5e0, part) == 0xb964, "part offset");
