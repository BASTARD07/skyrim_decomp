// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h; std/StdVector12dba20.h, labelled there; unmapped/support/ServiceRequest.h, labelled there).
// Code origin: adapted from the merged twin 0x13a0330 (std/StdVector13a0330) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StdRecord_14031c0, StdRecord_1403420, StdRecord_1403660, StdRecord_1403730, StdRecord_1403e40, StdRecord_144c5e0, unk00, unk08, unk18, unk20: GUESS(low) STANDIN; the records are not identified, only their sizes and one heap block each are known
// a_other: GUESS(low)
// StdAllocator12dba20: from std/StdVector12dba20.h, labelled there
// HeapBlock: from unmapped/support/ServiceRequest.h, labelled there
// Adapted bodies: the compared bodies are adapted from the merged twin 0x13a0330 (std/StdVector13a0330).
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "StdVector12dba20.h"
#include "../unmapped/support/ServiceRequest.h"

// Each record is known by its size and by one heap block: the helper of the image that destroys a range of these
// records (named at each record) frees a block of three pointers at that place in every element. That helper is not
// compared here, and the other members of the records are not reconstructed. The move constructor is declared only.
// Destroyed in ranges by 0x12650a0.
struct StdRecord_14031c0
{
    // guess: the default and the copying members are declared because the vector as a whole asks for them.
    StdRecord_14031c0();
    StdRecord_14031c0(const StdRecord_14031c0& a_other);
    // noexcept: the standard header <vector> moves the elements only when this is marked so; the image calls the moving helper
    StdRecord_14031c0(StdRecord_14031c0&& a_other) noexcept;
    StdRecord_14031c0& operator=(const StdRecord_14031c0& a_other);
    HeapBlock<char> unk00;       // 00
    std::uint64_t unk18[0x118];  // 18
};
static_assert(sizeof(StdRecord_14031c0) == 0x8d8, "StdRecord_14031c0 size");
// Destroyed in ranges by 0x13f4370.
struct StdRecord_1403420
{
    // guess: the default and the copying members are declared because the vector as a whole asks for them.
    StdRecord_1403420();
    StdRecord_1403420(const StdRecord_1403420& a_other);
    // noexcept: the standard header <vector> moves the elements only when this is marked so; the image calls the moving helper
    StdRecord_1403420(StdRecord_1403420&& a_other) noexcept;
    StdRecord_1403420& operator=(const StdRecord_1403420& a_other);
    HeapBlock<char> unk00;       // 00
    std::uint64_t unk18[0x565];  // 18
};
static_assert(sizeof(StdRecord_1403420) == 0x2b40, "StdRecord_1403420 size");
// Destroyed in ranges by 0x13f4470.
struct StdRecord_1403660
{
    // guess: the default and the copying members are declared because the vector as a whole asks for them.
    StdRecord_1403660();
    StdRecord_1403660(const StdRecord_1403660& a_other);
    // noexcept: the standard header <vector> moves the elements only when this is marked so; the image calls the moving helper
    StdRecord_1403660(StdRecord_1403660&& a_other) noexcept;
    StdRecord_1403660& operator=(const StdRecord_1403660& a_other);
    HeapBlock<char> unk00;       // 00
    std::uint64_t unk18[0x1568];  // 18
};
static_assert(sizeof(StdRecord_1403660) == 0xab58, "StdRecord_1403660 size");
// Destroyed in ranges by 0x13f4550.
struct StdRecord_1403730
{
    // guess: the default and the copying members are declared because the vector as a whole asks for them.
    StdRecord_1403730();
    StdRecord_1403730(const StdRecord_1403730& a_other);
    // noexcept: the standard header <vector> moves the elements only when this is marked so; the image calls the moving helper
    StdRecord_1403730(StdRecord_1403730&& a_other) noexcept;
    StdRecord_1403730& operator=(const StdRecord_1403730& a_other);
    HeapBlock<char> unk00;       // 00
    std::uint64_t unk18[0x19];  // 18
};
static_assert(sizeof(StdRecord_1403730) == 0xe0, "StdRecord_1403730 size");
// Destroyed in ranges by 0x12651b0.
struct StdRecord_1403e40
{
    // guess: the default and the copying members are declared because the vector as a whole asks for them.
    StdRecord_1403e40();
    StdRecord_1403e40(const StdRecord_1403e40& a_other);
    // noexcept: the standard header <vector> moves the elements only when this is marked so; the image calls the moving helper
    StdRecord_1403e40(StdRecord_1403e40&& a_other) noexcept;
    StdRecord_1403e40& operator=(const StdRecord_1403e40& a_other);
    HeapBlock<char> unk00;       // 00
    std::uint64_t unk18[0x36];  // 18
};
static_assert(sizeof(StdRecord_1403e40) == 0x1c8, "StdRecord_1403e40 size");
// Destroyed in ranges by 0x1264fd0.
struct StdRecord_144c5e0
{
    // guess: the default and the copying members are declared because the vector as a whole asks for them.
    StdRecord_144c5e0();
    StdRecord_144c5e0(const StdRecord_144c5e0& a_other);
    // noexcept: the standard header <vector> moves the elements only when this is marked so; the image calls the moving helper
    StdRecord_144c5e0(StdRecord_144c5e0&& a_other) noexcept;
    StdRecord_144c5e0& operator=(const StdRecord_144c5e0& a_other);
    std::uint64_t unk00;          // 00
    HeapBlock<char> unk08;        // 08
    std::uint64_t unk20[0x11e];  // 20
};
static_assert(sizeof(StdRecord_144c5e0) == 0x910, "StdRecord_144c5e0 size");
