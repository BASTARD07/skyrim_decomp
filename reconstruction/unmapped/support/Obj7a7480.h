// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x1df480, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj7a7480, Part7a7480, Function7a7480, Apply, parts, a_value: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Part7a7480
{
public:
    void Apply(void* a_value);

    std::uint8_t unk00[0x40];  // 00
};

class Obj7a7480
{
public:
    void Function7a7480(void* a_value);

    std::uint8_t unk00[0x10];  // 00
    Part7a7480 parts[2];  // 10
};
