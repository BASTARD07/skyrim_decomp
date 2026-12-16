// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x675490, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj1098b60, Target1098b60, Function1098b60, Run, target: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Target1098b60
{
public:
    void Run();
};

class Obj1098b60
{
public:
    void Function1098b60();

    std::uint8_t unk00[0x340];  // 00
    Target1098b60* target;  // 340
};
static_assert(offsetof(Obj1098b60, target) == 0x340, "target offset");
