// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function12043c0, Entry12043c0, Table12043c0, Ref12043c0, Self12043c0, a_self, a_unused, a_ref, Entry12043c0::unk00, Entry12043c0::flags0C, Table12043c0::unk00, Table12043c0::entries28, Ref12043c0::table00, Ref12043c0::index08, Self12043c0::unk00, Self12043c0::flag08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry12043c0
{
    std::uint8_t unk00[0x0C];  // 00
    std::uint32_t flags0C;     // 0C
};
static_assert(offsetof(Entry12043c0, flags0C) == 0x0C, "flags0C offset");
static_assert(sizeof(Entry12043c0) == 0x10, "Entry12043c0 size");

struct Table12043c0
{
    std::uint8_t unk00[0x28];    // 00
    const Entry12043c0* entries28;  // 28
};
static_assert(offsetof(Table12043c0, entries28) == 0x28, "entries28 offset");

struct Ref12043c0
{
    const Table12043c0* table00;  // 00
    std::uint16_t index08;        // 08
};
static_assert(offsetof(Ref12043c0, table00) == 0x00, "table00 offset");
static_assert(offsetof(Ref12043c0, index08) == 0x08, "index08 offset");

struct Self12043c0
{
    std::uint8_t unk00[0x08];  // 00
    std::uint8_t flag08;       // 08
};
static_assert(offsetof(Self12043c0, flag08) == 0x08, "flag08 offset");

bool Function12043c0(const Self12043c0* a_self, const void* a_unused, const Ref12043c0* a_ref);  // compared: 0x12043c0
