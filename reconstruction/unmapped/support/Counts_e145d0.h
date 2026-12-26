// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Counts_e145d0, Functione145d0, unk0C: GUESS(low) STANDIN; the original names are unknown
// Counts_e145f0, Functione145f0, unk34: GUESS(low) STANDIN; the original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Counts_e145d0
{
public:
    bool Functione145d0() const;  // compared: 0xe145d0

    std::uint8_t unk00[0xC];  // 00
    // volatile: guess: the value is loaded into a register although a compare with memory would do
    volatile std::int32_t unk0C;  // 0C
};
static_assert(offsetof(Counts_e145d0, unk0C) == 0xC, "Counts_e145d0::unk0C offset");

class Counts_e145f0
{
public:
    bool Functione145f0() const;  // compared: 0xe145f0

    std::uint8_t unk00[0x34];  // 00
    // volatile: guess: the value is loaded into a register although a compare with memory would do
    volatile std::int32_t unk34;  // 34
};
static_assert(offsetof(Counts_e145f0, unk34) == 0x34, "Counts_e145f0::unk34 offset");
