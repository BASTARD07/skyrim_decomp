// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function11a5d80, Obj11a5d80, Member1190fe0, Init1190fe0, value00, mask08, member10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Member1190fe0
{
    void Init1190fe0();  // external: 0x1190fe0

    std::uint8_t unk00[0x08];  // 00
};

struct Obj11a5d80
{
    std::uint64_t value00;     // 00
    std::uint64_t mask08;      // 08
    Member1190fe0 member10;    // 10
};
static_assert(offsetof(Obj11a5d80, mask08) == 0x08, "mask08 offset");
static_assert(offsetof(Obj11a5d80, member10) == 0x10, "member10 offset");

Obj11a5d80* Function11a5d80(Obj11a5d80* a_self, std::uint64_t a_bits);  // compared: 0x11a5d80
