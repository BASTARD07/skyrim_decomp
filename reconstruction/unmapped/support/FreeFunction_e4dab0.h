// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione4dab0, Sub_e4dab0, Owner_e4dab0, flags88, val74, val7C, count168, sub, flags1C6: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub_e4dab0
{
    std::uint8_t unk00[0x88];  // 00
    std::uint8_t flags88;      // 88
};
static_assert(offsetof(Sub_e4dab0, flags88) == 0x88, "Sub_e4dab0::flags88 offset");

struct Owner_e4dab0
{
    std::uint8_t unk000[0x74];  // 000
    float val74;                // 074
    std::uint8_t unk078[0x04];  // 078
    float val7C;                // 07C
    std::uint8_t unk080[0xE8];  // 080
    std::uint32_t count168;     // 168
    std::uint8_t unk16C[0x14];  // 16C
    Sub_e4dab0* sub;            // 180
    std::uint8_t unk188[0x3E];  // 188
    std::uint8_t flags1C6;      // 1C6
};
static_assert(offsetof(Owner_e4dab0, val74) == 0x74, "Owner_e4dab0::val74 offset");
static_assert(offsetof(Owner_e4dab0, val7C) == 0x7C, "Owner_e4dab0::val7C offset");
static_assert(offsetof(Owner_e4dab0, count168) == 0x168, "Owner_e4dab0::count168 offset");
static_assert(offsetof(Owner_e4dab0, sub) == 0x180, "Owner_e4dab0::sub offset");
static_assert(offsetof(Owner_e4dab0, flags1C6) == 0x1C6, "Owner_e4dab0::flags1C6 offset");

std::int64_t Functione4dab0(const Owner_e4dab0* a_self);  // compared: 0xe4dab0
