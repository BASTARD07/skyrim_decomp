// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ClockTime, GetDifference, a_first, a_second, firstHour, firstMinute, hours, kMinutesPerHour, secondHour, secondMinute: GUESS(low)
#pragma once

#include <cstdint>

class ClockTime
{
public:
    static constexpr float kMinutesPerHour = 60.0f;

    // Gives the hours between two times of the day, plus or minus their minutes.
    float GetDifference(float a_first, float a_second) const;  // compared: 0x7bf290
};
