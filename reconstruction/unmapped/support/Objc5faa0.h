// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0xab5500, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Objc5faa0, Functionc5faa0, entries, a_index: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Objc5faa0
{
public:
    void* Functionc5faa0(std::int32_t a_index);

    std::uint8_t unk00[0x10];  // 00
    void** entries;  // 10
};
static_assert(offsetof(Objc5faa0, entries) == 0x10, "entries offset");
