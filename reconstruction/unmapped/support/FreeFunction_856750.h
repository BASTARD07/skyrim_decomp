// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function856750, State_856750, Sub98_856750, Sub18_856750: GUESS(low) STANDIN
// gCurrentTime_856750, gThreshold_856750, gMask_856750: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub18_856750
{
    std::uint8_t unk00[0x40];  // 0x00
    std::uint32_t flags;       // 0x40
};
static_assert(offsetof(Sub18_856750, flags) == 0x40, "flags offset");

struct Sub98_856750
{
    std::uint8_t unk00[0x18];  // 0x00
    Sub18_856750* sub18;       // 0x18
};
static_assert(offsetof(Sub98_856750, sub18) == 0x18, "sub18 offset");

struct State_856750
{
    std::uint8_t unk00[0x07];   // 0x00
    bool flag07;                // 0x07
    std::uint8_t unk08[0x02];   // 0x08
    bool flag0a;                // 0x0a
    std::uint8_t unk0b[0x11];   // 0x0b
    float timestamp;            // 0x1c
    std::uint8_t unk20[0x78];   // 0x20
    Sub98_856750* sub98;        // 0x98
};
static_assert(offsetof(State_856750, flag07) == 0x07, "flag07 offset");
static_assert(offsetof(State_856750, flag0a) == 0x0a, "flag0a offset");
static_assert(offsetof(State_856750, timestamp) == 0x1c, "timestamp offset");
static_assert(offsetof(State_856750, sub98) == 0x98, "sub98 offset");

extern const float gCurrentTime_856750;  // rva: 0x324430c
extern const float gThreshold_856750;    // rva: 0x20a1648
extern std::uint32_t gMask_856750;       // rva: 0x3255840

bool Function856750(const State_856750* a_state);  // compared: 0x856750
