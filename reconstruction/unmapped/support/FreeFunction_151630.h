// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function151630, Container_151630, Entry_151630, Sub_151630, TypeInfo_151630, gTypeTable_151630: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct TypeInfo_151630
{
    std::uint32_t flags;       // 0x00
    std::uint8_t unk04[0x14];  // 0x04
};
static_assert(sizeof(TypeInfo_151630) == 0x18, "TypeInfo_151630 size");

struct Sub_151630
{
    std::uint8_t unk00[0x6b];   // 0x00
    std::uint8_t flags6b;       // 0x6b
    std::uint8_t unk6c[0x54];   // 0x6c
    std::uint32_t typeIndex;    // 0xc0
    std::uint32_t idC4;         // 0xc4
    std::uint8_t unkC8[0x18];   // 0xc8
    std::uint32_t idE0;         // 0xe0
};
static_assert(offsetof(Sub_151630, flags6b) == 0x6b, "flags6b offset");
static_assert(offsetof(Sub_151630, typeIndex) == 0xc0, "typeIndex offset");
static_assert(offsetof(Sub_151630, idC4) == 0xc4, "idC4 offset");
static_assert(offsetof(Sub_151630, idE0) == 0xe0, "idE0 offset");

struct Entry_151630
{
    std::uint8_t unk00[0x10];  // 0x00
    Sub_151630* sub;           // 0x10
};
static_assert(offsetof(Entry_151630, sub) == 0x10, "sub offset");

struct Container_151630
{
    std::uint8_t unk00[0x58];   // 0x00
    Entry_151630** items;       // 0x58
    std::uint8_t unk60[0x08];   // 0x60
    std::uint32_t count;        // 0x68
};
static_assert(offsetof(Container_151630, items) == 0x58, "items offset");
static_assert(offsetof(Container_151630, count) == 0x68, "count offset");

extern const TypeInfo_151630 gTypeTable_151630[];  // rva: 0x2076028

bool Function151630(const Container_151630* a_container, std::uint32_t a_id);  // compared: 0x151630
