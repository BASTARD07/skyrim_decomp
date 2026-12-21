// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionded560, State_ded560: GUESS(low) STANDIN
// memset: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#pragma pack(push, 1)
struct Sub_ded560
{
    std::uint8_t buffer[0x640];  // 0x00
    std::uint64_t field640;      // 0x640
    std::uint32_t field648;      // 0x648

    void Reset();
};
static_assert(sizeof(Sub_ded560) == 0x64c, "Sub_ded560 size");
static_assert(offsetof(Sub_ded560, field640) == 0x640, "field640 offset");
static_assert(offsetof(Sub_ded560, field648) == 0x648, "field648 offset");

struct State_ded560
{
    std::uint8_t unk00[0x18];    // 0x00
    Sub_ded560 sub;              // 0x18
    std::uint8_t unk664;         // 0x664
    std::uint8_t tail665[0x20];  // 0x665
};
#pragma pack(pop)
static_assert(offsetof(State_ded560, sub) == 0x18, "sub offset");
static_assert(offsetof(State_ded560, tail665) == 0x665, "tail665 offset");

void Functionded560(State_ded560* a_state);  // compared: 0xded560
