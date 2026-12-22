// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function90f790, Obj90f790, Helper90fa80, g_sentinel90f790, unk00, flag10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const std::uint32_t g_sentinel90f790;  // external: 0x3230774

struct Obj90f790
{
    std::uint8_t unk00[0x10];  // 00
    bool flag10;               // 10
};
static_assert(offsetof(Obj90f790, flag10) == 0x10, "flag10 offset");

void Helper90fa80(Obj90f790* a_self, const std::uint32_t* a_value);  // external: 0x90fa80

Obj90f790* Function90f790(
    Obj90f790* a_self,
    const std::uint32_t* a_primary,
    const std::uint32_t* a_fallback);  // compared: 0x90f790
