// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione28280, Dste28280, f0, f1, f2, unk00, unk18: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#pragma pack(push, 4)
struct Dste28280
{
    std::uint8_t unk00[0x8];
    std::uint64_t f0;
    std::uint64_t f1;
    std::uint8_t unk18[0x3c];
    std::uint64_t f2;
};
#pragma pack(pop)
static_assert(offsetof(Dste28280, f0) == 0x8, "f0 offset");
static_assert(offsetof(Dste28280, f2) == 0x54, "f2 offset");

// Clears three 64-bit fields on the destination object.
void Functione28280(void* a_unused, Dste28280* a_dst);
