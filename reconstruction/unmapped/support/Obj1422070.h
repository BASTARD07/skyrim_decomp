// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x146f920, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj1422070, Part1422070, Function1422070, Test, Run, part: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Part1422070
{
public:
    bool Test();
    void Run();

    std::uint64_t unk00;  // 00
};

class Obj1422070
{
public:
    void Function1422070();

    std::uint8_t unk00[0x2088];  // 00
    Part1422070 part;  // 2088
};
static_assert(offsetof(Obj1422070, part) == 0x2088, "part offset");
