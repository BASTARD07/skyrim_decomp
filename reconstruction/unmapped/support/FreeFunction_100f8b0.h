// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// Function100f8b0, SourceEntry100f8b0, SourceTable100f8b0, StateCache100f8b0, g_stateCache100f8b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SourceEntry100f8b0
{
    void* resource;            // 00
    std::uint8_t unk08[0x90];  // 08
};
static_assert(sizeof(SourceEntry100f8b0) == 0x98, "SourceEntry100f8b0 size");

struct SourceTable100f8b0
{
    std::uint8_t unk00[0x20A0];      // 0000
    SourceEntry100f8b0 entries[16];  // 20A0
};
static_assert(offsetof(SourceTable100f8b0, entries) == 0x20A0, "SourceTable100f8b0::entries offset");

struct StateCache100f8b0
{
    std::uint32_t dirtyFlags;     // 000
    std::uint32_t unk04;          // 004
    std::uint32_t unk08;          // 008
    std::uint32_t slotMaskA;      // 00C
    std::uint32_t slotMaskB;      // 010
    std::uint8_t unk014[0x22C];   // 014
    void* resources[16];          // 240 (0x80 bytes)
    std::uint32_t flags[16];      // 2C0
};
static_assert(offsetof(StateCache100f8b0, slotMaskA) == 0x0C, "StateCache100f8b0::slotMaskA offset");
static_assert(offsetof(StateCache100f8b0, slotMaskB) == 0x10, "StateCache100f8b0::slotMaskB offset");
static_assert(offsetof(StateCache100f8b0, resources) == 0x240, "StateCache100f8b0::resources offset");
static_assert(offsetof(StateCache100f8b0, flags) == 0x2C0, "StateCache100f8b0::flags offset");

extern StateCache100f8b0 g_stateCache100f8b0;

void Function100f8b0(const SourceTable100f8b0* table, std::uint32_t slot, std::int32_t entryIndex);  // compared: 0x100f8b0
