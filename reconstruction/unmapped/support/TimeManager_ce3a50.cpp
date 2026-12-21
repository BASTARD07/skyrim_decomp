// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction matching the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xce3a50 TimeManager::Unpause
// Adapted bodies: none
#include "TimeManager_ce3a50.h"

void TimeManager::Unpause()
{
    if (pauseCount == 0) {
        return;
    }
    --pauseCount;
    if (pauseCount != 0) {
        return;
    }
    const std::int64_t now = GetPerfCounter();
    const std::int64_t elapsed = now - startTime;
    const double scaled = static_cast<double>(elapsed) / static_cast<double>(g_timerFreq);
    const std::uint32_t current = static_cast<std::uint32_t>(static_cast<std::int64_t>(scaled));
    time20 = current - offset2C;
    time24 = time20;
    time28 = current - offset30;
}
