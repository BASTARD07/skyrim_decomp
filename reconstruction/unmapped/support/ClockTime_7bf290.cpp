// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7bf290 ClockTime::GetDifference
// CI hash: 0x7bf290 ?GetDifference@ClockTime@@QEBAMMM@Z
// Adapted bodies: none
#include "ClockTime_7bf290.h"

#include <cstdlib>

// Both times are in hours.
// BUG: the hour of the first time is taken off the second one too, so the minutes hold the whole hours once more. The
// minutes are also added to the hours without a division.
float ClockTime::GetDifference(float a_first, float a_second) const
{
    const std::int8_t firstHour = static_cast<std::int8_t>(a_first);
    const std::int8_t secondHour = static_cast<std::int8_t>(a_second);
    const std::int8_t firstMinute = static_cast<std::int8_t>((a_first - firstHour) * kMinutesPerHour);
    const std::int8_t secondMinute = static_cast<std::int8_t>((a_second - firstHour) * kMinutesPerHour);
    float             hours = static_cast<float>(std::abs(secondHour - firstHour));
    if (secondMinute > firstMinute) {
        hours += secondMinute - firstMinute;
    } else {
        hours -= firstMinute - secondMinute;
    }
    return hours;
}
