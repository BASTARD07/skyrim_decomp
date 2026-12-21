// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1518520, FlagState1518520, unk00, kind, flags, obj, enable: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FlagState1518520
{
    std::uint8_t unk00[0x2B];  // 00
    std::uint8_t kind;         // 2B
    std::uint32_t flags;       // 2C
};
static_assert(offsetof(FlagState1518520, kind) == 0x2B, "FlagState1518520::kind offset");
static_assert(offsetof(FlagState1518520, flags) == 0x2C, "FlagState1518520::flags offset");

std::int32_t Function1518520(FlagState1518520* obj, bool enable);  // compared: 0x1518520
