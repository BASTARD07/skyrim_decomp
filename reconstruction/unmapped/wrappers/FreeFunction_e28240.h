// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione28240, Srce28240, Dste28240, f0, f1, f2, f3, unk00, unk18: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Srce28240
{
    std::uint8_t unk00[0x48];
    std::uint64_t f0;
    std::uint64_t f1;
    std::uint32_t f2;
    std::uint32_t f3;
};
static_assert(offsetof(Srce28240, f0) == 0x48, "src f0 offset");

struct Dste28240
{
    std::uint8_t unk00[0x8];
    std::uint64_t f0;
    std::uint64_t f1;
    std::uint8_t unk18[0x3c];
    std::uint32_t f2;
    std::uint32_t f3;
};
static_assert(offsetof(Dste28240, f2) == 0x54, "dst f2 offset");

// Copies two 64-bit fields and two 32-bit fields from source to destination.
void Functione28240(const Srce28240* a_src, Dste28240* a_dst);
