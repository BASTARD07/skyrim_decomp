// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function225f30, Inner_225f30, Owner_225f30, State_225f30, target, inner, count, match, matchedIndex: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner_225f30
{
    std::uint8_t unk00[0x10];  // 00
    void* target;              // 10
};
static_assert(offsetof(Inner_225f30, target) == 0x10, "Inner_225f30::target offset");

struct Owner_225f30
{
    std::uint8_t unk00[0x20];  // 00
    Inner_225f30* inner;       // 20
};
static_assert(offsetof(Owner_225f30, inner) == 0x20, "Owner_225f30::inner offset");

struct State_225f30
{
    std::uint8_t unk00[0x10];   // 00
    std::uint32_t count;        // 10
    std::uint8_t unk14[0x04];   // 14
    void* match;                // 18
    std::uint32_t matchedIndex; // 20
};
static_assert(offsetof(State_225f30, count) == 0x10, "State_225f30::count offset");
static_assert(offsetof(State_225f30, match) == 0x18, "State_225f30::match offset");
static_assert(offsetof(State_225f30, matchedIndex) == 0x20, "State_225f30::matchedIndex offset");

void Function225f30(const Owner_225f30* a_owner, State_225f30* a_state);  // compared: 0x225f30
