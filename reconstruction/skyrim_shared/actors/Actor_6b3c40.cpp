// Source exposure: mixed (the pinned image listing; one adapted body from the public Fallout 4 sibling decompilation; community declarations and CrashLogger PDB names through the included header).
// Code origin: Actor::GetUpdateTimeSinceLastUpdate is adapted from the cited sibling and checked against the pinned image listing; the MIT line covers the community declarations of the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::GetUpdateTimeSinceLastUpdate, from src/f4staging/f4blk_140dc0000_1_o2.cpp (0x140dc1320) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140dc0000_1_o2.cpp:72
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6b3c40 Actor::GetUpdateTimeSinceLastUpdate
// CI hash: 0x6b3c40 ?GetUpdateTimeSinceLastUpdate@Actor@@QEBAMXZ
// Actor::GetUpdateTimeSinceLastUpdate: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// lastHour, hour, processedDay, processedMonth, processedYear, day, month, elapsed: GUESS(low)
#include "Actor_6b3c40.h"

// Returns how long ago the actor was processed, or zero when that was in another month.
// guess: the result counts hundredths of a minute of real time; the calendar gives hours of the game, which the time scale turns back.
float Actor::GetUpdateTimeSinceLastUpdate() const
{
    const float         lastHour = currentProcess ? currentProcess->hourLastProcessed : -1.0f;
    const float         hour = Calendar::GetSingleton()->GetHour();
    const std::uint32_t processedDay = currentProcess ? currentProcess->GetProcessedDay() : -1;
    const std::uint32_t processedMonth = currentProcess ? currentProcess->GetProcessedMonth() : -1;
    const std::uint32_t processedYear = currentProcess ? currentProcess->GetProcessedYear() : -1;
    const std::uint32_t day = Calendar::GetSingleton()->GetDay();
    const std::uint32_t month = Calendar::GetSingleton()->GetMonth();
    float               elapsed = 0.0f;
    if (Calendar::GetSingleton()->GetYear() == processedYear && month == processedMonth) {
        elapsed = hour;
        // Every earlier day counts as the day before.
        if (processedDay != day) {
            elapsed += 24.0f;
        }
        elapsed -= lastHour;
    }
    return elapsed * 6000.0f / Calendar::GetSingleton()->GetTimeScale();
}
