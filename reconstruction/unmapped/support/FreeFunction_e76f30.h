// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione76f30, Entrye76f30, Tablee76f30, key, entries, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entrye76f30
{
    std::uint8_t unk00[0x28];  // 00
    std::int32_t key;          // 28
    std::uint8_t unk2C[0x14];  // 2C
};
static_assert(offsetof(Entrye76f30, key) == 0x28, "Entrye76f30::key offset");
static_assert(sizeof(Entrye76f30) == 0x40, "Entrye76f30 size");

struct Tablee76f30
{
    Entrye76f30* entries;  // 00
    std::int64_t count;    // 08
};
static_assert(offsetof(Tablee76f30, count) == 0x08, "Tablee76f30::count offset");

Entrye76f30* Functione76f30(const Tablee76f30* a_table, std::int32_t a_key);  // compared: 0xe76f30
