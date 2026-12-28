// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Record_1187220, Pair_1187220, v, value00, value08, value0C, value10, value14, value18, value1C, pairs, valueA0, valueA8, valueAC, valueB0, valueB4, valueB8, valueBC, valueC0, valueC4, valueC8, valueCC, valueD0, valueD4, valueD8, valueDC, valueE0, valueE8, a_other: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

// Eight numbers that are copied together.
struct Pair_1187220
{
    float v[8];
};

// A record of unknown meaning with its own assignment.
struct Record_1187220
{
    // Takes over every value of a_other.
    // NOTE: original copies valueD8 before valueC0.
    Record_1187220& operator=(const Record_1187220& a_other);  // compared: 0x1187220

    std::uint64_t value00;    // 00
    std::uint32_t value08;    // 08
    std::uint32_t value0C;    // 0C
    std::uint32_t value10;    // 10
    std::uint32_t value14;    // 14
    std::uint32_t value18;    // 18
    std::uint32_t value1C;    // 1C
    Pair_1187220  pairs[4];   // 20
    std::uint64_t valueA0;    // A0
    std::uint32_t valueA8;    // A8
    std::uint32_t valueAC;    // AC
    std::uint32_t valueB0;    // B0
    std::uint32_t valueB4;    // B4
    std::uint32_t valueB8;    // B8
    std::uint32_t valueBC;    // BC
    std::uint32_t valueC0;    // C0
    std::uint32_t valueC4;    // C4
    std::uint32_t valueC8;    // C8
    std::uint32_t valueCC;    // CC
    std::uint32_t valueD0;    // D0
    std::uint32_t valueD4;    // D4
    std::uint32_t valueD8;    // D8
    std::uint32_t valueDC;    // DC
    std::uint64_t valueE0;    // E0
    std::uint32_t valueE8;    // E8
};
static_assert(offsetof(Record_1187220, pairs) == 0x20, "Record_1187220::pairs offset");
static_assert(offsetof(Record_1187220, valueE8) == 0xE8, "Record_1187220::valueE8 offset");
