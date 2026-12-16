// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x3e80f0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj67f440, Target67f440, Result67f440, Function67f440, Find, target, value: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Result67f440
{
public:
    std::uint8_t unk00[0x38];  // 00
    void* value;  // 38
};

class Target67f440
{
public:
    Result67f440* Find();
};

class Obj67f440
{
public:
    void* Function67f440();

    std::uint8_t unk00[0xf8];  // 00
    Target67f440* target;  // F8
};
static_assert(offsetof(Obj67f440, target) == 0xf8, "target offset");
