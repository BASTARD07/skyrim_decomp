// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1594920 BSSystemMonitor::PauseTimer
// Adapted bodies: none
#include "BSSystemMonitor_1594920.h"

void BSSystemMonitor::PauseTimer(std::int32_t timerIndex)
{
    MonitorTimer& timer = g_monitorTimers[timerIndex];
    const std::int64_t elapsed = QueryPerformanceCounterTicks() - timer.startTicks;
    timer.accumulatedSeconds += static_cast<float>(elapsed) * g_secondsPerTick;
}
