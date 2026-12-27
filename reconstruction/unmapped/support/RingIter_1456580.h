// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RingEntry_1456580, RingIter_1456580: GUESS(low); computes entry pointer from base/sentinel and 0x900-byte stride
#pragma once

#include <cstdint>

struct RingEntry_1456580
{
    std::uint64_t unk00;       // 00
    std::uint8_t unk08[0x8f8]; // 08
};

struct RingIter_1456580
{
    RingEntry_1456580* Resolve() const;

    RingEntry_1456580* current;   // 00
    RingEntry_1456580* sentinel;  // 08
    std::uint64_t unk10;          // 10
    std::int64_t index;           // 18
};
