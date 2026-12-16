// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x8362a0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj836f40, Target836f40, Function836f40, g_limit836f40, target, value: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

extern float g_limit836f40;

class Target836f40
{
public:
    std::uint8_t unk00[0x38];  // 00
    float value;  // 38
};

class Obj836f40
{
public:
    std::int32_t Function836f40();

    std::uint8_t unk00[0x10];  // 00
    Target836f40* target;  // 10
};
