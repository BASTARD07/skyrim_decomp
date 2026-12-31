// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// LookupKeyIndex, BitWidth_d278d0, key, value, ordinal, g_keyIndices_d278d0, kNoKeyIndex_d278d0: GUESS(low)
#pragma once

#include <cstdint>

// The index of every key that is not in the table.
constexpr std::int32_t kNoKeyIndex_d278d0 = 46;

extern std::int32_t g_keyIndices_d278d0[35];  // 0x20cd020

std::int32_t LookupKeyIndex(const std::uint32_t* key);  // compared: 0xd278d0
