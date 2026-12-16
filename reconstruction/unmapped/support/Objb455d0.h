// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0xab5500, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Objb455d0, Functionb455d0, entries, a_index: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Objb455d0
{
public:
    void* Functionb455d0(std::int32_t a_index);

    std::uint8_t unk00[0x40];  // 00
    void** entries;  // 40
};
static_assert(offsetof(Objb455d0, entries) == 0x40, "entries offset");
