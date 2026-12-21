// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionf93560, Hostf93560, field4, fieldc, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#pragma pack(push, 4)
struct Hostf93560
{
    std::uint8_t unk00[0x4];
    std::uint64_t field4;
    std::uint32_t fieldc;
};
#pragma pack(pop)
static_assert(offsetof(Hostf93560, field4) == 0x4, "field0 offset");
static_assert(offsetof(Hostf93560, fieldc) == 0xc, "field1 offset");

// Clears a 64-bit field and an adjacent 32-bit field and returns the host pointer.
Hostf93560* Functionf93560(Hostf93560* a_host);
