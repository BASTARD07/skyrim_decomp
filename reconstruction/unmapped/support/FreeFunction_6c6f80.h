// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function6c6f80, Flags_6c6f80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Flags_6c6f80
{
    std::uint8_t unk00[0xCC];  // 00
    std::uint32_t flagsCC;     // CC
};
static_assert(offsetof(Flags_6c6f80, flagsCC) == 0xCC, "Flags_6c6f80::flagsCC offset");

void Function6c6f80(Flags_6c6f80* a_obj, float a_unused, float a_current, float a_delta);  // compared: 0x6c6f80
