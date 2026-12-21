// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1245510, Obj1245510, mode00, unk04, ptr08, inline08, count10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj1245510
{
    std::int32_t mode00;  // 00
    std::uint8_t unk04[4];
    union
    {
        const char* ptr08;
        char inline08[8];
    };                    // 08
    std::int32_t count10; // 10
};
static_assert(offsetof(Obj1245510, ptr08) == 0x08, "Obj1245510::ptr08 offset");
static_assert(offsetof(Obj1245510, inline08) == 0x08, "Obj1245510::inline08 offset");
static_assert(offsetof(Obj1245510, count10) == 0x10, "Obj1245510::count10 offset");

const char** Function1245510(const Obj1245510* a_self, const char** a_out);  // compared: 0x1245510
