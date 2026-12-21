// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xdf0ed0 Functiondf0ed0
// Adapted bodies: none
#include "FreeFunction_df0ed0.h"

// Queries the performance counter and returns the elapsed value scaled to microseconds.
std::uint64_t Functiondf0ed0()
{
    std::uint64_t counter;
    gQueryCounter_df0ed0(&counter);
    const std::uint64_t ticks = counter;
    std::uint64_t freq = gFrequency_df0ed0;
    if (freq == 0)
    {
        std::uint64_t queried;
        gQueryFrequency_df0ed0(&queried);
        freq = queried;
        gFrequency_df0ed0 = queried;
    }
    return (ticks * 1000000ULL) / freq;
}
