// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x803080, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj13743d0, Part13743d0, Function13743d0, First, Second, part: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Part13743d0
{
public:
    void First();
    void Second();

    std::uint64_t unk00;  // 00
};

class Obj13743d0
{
public:
    void Function13743d0();

    std::uint8_t unk00[0x21fb8];  // 00
    Part13743d0 part;  // 21FB8
};
static_assert(offsetof(Obj13743d0, part) == 0x21fb8, "part offset");
