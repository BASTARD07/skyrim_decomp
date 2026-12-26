// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: adapted from the merged twin 0x13a0330 (std/StdVector13a0330) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StdRecord_14031c0, StdRecord_1403420, StdRecord_1403660, StdRecord_1403730, StdRecord_1403e40, StdRecord_144c5e0, unk00, unk18: GUESS(low) STANDIN; the records are not identified, only their sizes are known
// HeapBlock: declared and labelled in ServiceRequest.h
// a_other: GUESS(low)
// StdAllocator12dba20: declared and labelled in StdVector12dba20.h
// Adapted bodies: the compared bodies are adapted from the merged twin 0x13a0330 (std/StdVector13a0330).
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "StdVector12dba20.h"
#include "../unmapped/support/ServiceRequest.h"

// Each record owns heap blocks and is otherwise known by its size only. unk00 stands for that ownership: where the
// block sits inside the record is not compared. The move constructor is declared only.
struct StdRecord_14031c0
{
    // guess: the default and the copying members are declared because the vector as a whole asks for them.
    StdRecord_14031c0();
    StdRecord_14031c0(const StdRecord_14031c0& a_other);
    // noexcept: the vector takes the moving path, not the copying one
    StdRecord_14031c0(StdRecord_14031c0&& a_other) noexcept;
    StdRecord_14031c0& operator=(const StdRecord_14031c0& a_other);
    HeapBlock<char> unk00;                 // 00
    std::uint64_t unk18[0x118];  // 18
};
static_assert(sizeof(StdRecord_14031c0) == 0x8d8, "StdRecord_14031c0 size");
struct StdRecord_1403420
{
    // guess: the default and the copying members are declared because the vector as a whole asks for them.
    StdRecord_1403420();
    StdRecord_1403420(const StdRecord_1403420& a_other);
    // noexcept: the vector takes the moving path, not the copying one
    StdRecord_1403420(StdRecord_1403420&& a_other) noexcept;
    StdRecord_1403420& operator=(const StdRecord_1403420& a_other);
    HeapBlock<char> unk00;                 // 00
    std::uint64_t unk18[0x565];  // 18
};
static_assert(sizeof(StdRecord_1403420) == 0x2b40, "StdRecord_1403420 size");
struct StdRecord_1403660
{
    // guess: the default and the copying members are declared because the vector as a whole asks for them.
    StdRecord_1403660();
    StdRecord_1403660(const StdRecord_1403660& a_other);
    // noexcept: the vector takes the moving path, not the copying one
    StdRecord_1403660(StdRecord_1403660&& a_other) noexcept;
    StdRecord_1403660& operator=(const StdRecord_1403660& a_other);
    HeapBlock<char> unk00;                 // 00
    std::uint64_t unk18[0x1568];  // 18
};
static_assert(sizeof(StdRecord_1403660) == 0xab58, "StdRecord_1403660 size");
struct StdRecord_1403730
{
    // guess: the default and the copying members are declared because the vector as a whole asks for them.
    StdRecord_1403730();
    StdRecord_1403730(const StdRecord_1403730& a_other);
    // noexcept: the vector takes the moving path, not the copying one
    StdRecord_1403730(StdRecord_1403730&& a_other) noexcept;
    StdRecord_1403730& operator=(const StdRecord_1403730& a_other);
    HeapBlock<char> unk00;                 // 00
    std::uint64_t unk18[0x19];  // 18
};
static_assert(sizeof(StdRecord_1403730) == 0xe0, "StdRecord_1403730 size");
struct StdRecord_1403e40
{
    // guess: the default and the copying members are declared because the vector as a whole asks for them.
    StdRecord_1403e40();
    StdRecord_1403e40(const StdRecord_1403e40& a_other);
    // noexcept: the vector takes the moving path, not the copying one
    StdRecord_1403e40(StdRecord_1403e40&& a_other) noexcept;
    StdRecord_1403e40& operator=(const StdRecord_1403e40& a_other);
    HeapBlock<char> unk00;                 // 00
    std::uint64_t unk18[0x36];  // 18
};
static_assert(sizeof(StdRecord_1403e40) == 0x1c8, "StdRecord_1403e40 size");
struct StdRecord_144c5e0
{
    // guess: the default and the copying members are declared because the vector as a whole asks for them.
    StdRecord_144c5e0();
    StdRecord_144c5e0(const StdRecord_144c5e0& a_other);
    // noexcept: the vector takes the moving path, not the copying one
    StdRecord_144c5e0(StdRecord_144c5e0&& a_other) noexcept;
    StdRecord_144c5e0& operator=(const StdRecord_144c5e0& a_other);
    HeapBlock<char> unk00;                 // 00
    std::uint64_t unk18[0x11f];  // 18
};
static_assert(sizeof(StdRecord_144c5e0) == 0x910, "StdRecord_144c5e0 size");
