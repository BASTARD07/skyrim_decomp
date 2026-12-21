// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BSSystemMonitor, BSSystemMonitor::PauseTimer: CRASHLOGGER_PDB(59818@2026.10.24)
// QueryPerformanceCounterTicks: CRASHLOGGER_PDB(59818@2026.10.24)
// MonitorTimer, startTicks, pad08, accumulatedSeconds, g_monitorTimers, g_secondsPerTick: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

std::int64_t QueryPerformanceCounterTicks();  // external

struct MonitorTimer
{
    std::int64_t startTicks;     // 00
    std::uint8_t pad08[0x08];    // 08
    float accumulatedSeconds;    // 10
    std::uint8_t pad14[0x04];    // 14
};
static_assert(offsetof(MonitorTimer, accumulatedSeconds) == 0x10, "accumulatedSeconds offset");
static_assert(sizeof(MonitorTimer) == 0x18, "MonitorTimer size");

extern MonitorTimer g_monitorTimers[];  // external
extern const float g_secondsPerTick;    // external

class BSSystemMonitor
{
public:
    static void PauseTimer(std::int32_t timerIndex);  // compared: 0x1594920
};
