// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// MovementAgentPathFollowerStandard, MovementAgentPathFollowerStandard::Function11cf220: GUESS(low)
// Holder11cf220, Entry11cf220, typeF0, holder100, index134: GUESS(low); offsets read from the listing
#pragma once

#include <cstdint>
#include <cstddef>

struct Entry11cf220
{
    std::uint8_t unk00[0x48];
};

struct Holder11cf220
{
    std::uint8_t unk00[0x90];  // 00
    Entry11cf220* array;      // 90
    std::uint64_t unk98;  // 98
    std::uint32_t count;      // A0
};

class MovementAgentPathFollowerStandard
{
public:
    bool Function11cf220(void* a2, float* a_out, void* a_out2);

    std::uint8_t unk00[0xF0];         // 00
    std::uint32_t typeF0;            // F0
    std::uint32_t unkF4[2];  // F4
    std::uint32_t unkFC;  // FC
    Holder11cf220* holder100;        // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint32_t unk130;  // 130
    std::uint32_t index134;          // 134
};
static_assert(offsetof(MovementAgentPathFollowerStandard, typeF0) == 0xF0, "type offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, holder100) == 0x100, "holder offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, index134) == 0x134, "index offset");
static_assert(offsetof(Holder11cf220, array) == 0x90, "array offset");
static_assert(offsetof(Holder11cf220, count) == 0xA0, "count offset");
static_assert(sizeof(Entry11cf220) == 0x48, "entry stride");
