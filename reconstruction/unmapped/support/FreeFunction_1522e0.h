// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1522e0, Accum1522e0, Accum1522e0::unk00, Accum1522e0::maxVal08, GetValue148900, a_self, a_effect: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Accum1522e0
{
    std::uint8_t unk00[0x08];  // 00
    std::int32_t maxVal08;     // 08
};
static_assert(offsetof(Accum1522e0, maxVal08) == 0x08, "maxVal08 offset");

std::int32_t GetValue148900(const void* a_effect);

std::uint32_t Function1522e0(Accum1522e0* a_self, const void* a_effect);  // compared: 0x1522e0
