// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functiondf0ed0, gQueryCounter_df0ed0, gQueryFrequency_df0ed0, gFrequency_df0ed0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

using QueryTimerFn_df0ed0 = int(__cdecl*)(std::uint64_t* a_out);
extern QueryTimerFn_df0ed0 const gQueryCounter_df0ed0;
extern QueryTimerFn_df0ed0 const gQueryFrequency_df0ed0;
extern std::uint64_t gFrequency_df0ed0;

std::uint64_t Functiondf0ed0();  // compared: 0xdf0ed0
