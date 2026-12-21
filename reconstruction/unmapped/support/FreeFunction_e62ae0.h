// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione62ae0, Statee62ae0, unk00, unk08, unk10, unk28, unk30, unk48, field50, field54, field58, field5C, field60, field64, state: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Statee62ae0
{
    std::uint8_t unk00[0x08];   // 00
    std::uint64_t unk08;        // 08
    std::uint8_t unk10[0x18];   // 10
    std::uint64_t unk28;        // 28
    std::uint8_t unk30[0x18];   // 30
    std::uint64_t unk48;        // 48
    std::int32_t field50;       // 50
    std::int32_t field54;       // 54
    float field58;              // 58
    float field5C;              // 5C
    float field60;              // 60
    std::uint32_t field64;      // 64
};
static_assert(offsetof(Statee62ae0, field50) == 0x50, "Statee62ae0::field50 offset");
static_assert(offsetof(Statee62ae0, field64) == 0x64, "Statee62ae0::field64 offset");

void Functione62ae0(Statee62ae0* state);  // compared: 0xe62ae0
