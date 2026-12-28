// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the executable's run-time type information; names from a sibling decompilation, by way of a solved unit; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4db240 Pathing::Function4db240
// CI hash: 0x4db240 ?Function4db240@Pathing@@QEAA_NAEBUPathingCellInfo@@AEAV?$BSTSmartPointer@VBSPathingCell@@@@@Z
// Adapted bodies: none in this file; the header names its own
// kPathingMemContext, kRecentCellLimit, kNone, context, guard, cell, found, oldest, oldestTime, now: GUESS(low)
#include "Pathing_4db240.h"

namespace
{
    // guess: the allocation context used for pathing
    constexpr std::uint32_t kPathingMemContext = 0x4B;

    // How many cells are remembered besides the loaded ones.
    constexpr std::uint32_t kRecentCellLimit = 32;

    // Stands for no place in the list of remembered cells.
    constexpr std::uint32_t kNone = 0xFFFFFFFF;
}

// Looks among the loaded cells first, then among those asked for lately. A new cell takes the place of the one that was not
// asked for the longest, once the list is full.
bool Pathing::Function4db240(const PathingCellInfo& a_info, BSTSmartPointer<BSPathingCell>& a_result)
{
    AutoMemContext context(kPathingMemContext);
    BSSpinLockGuard guard(cellCacheLock);
    BSTSmartPointer<PathingCell> cell;
    if (!loadedCells.Lookup(a_info, cell)) {
        BSTArray<RecentCell>& recents = recentCells;
        std::uint32_t oldest = kNone;
        std::uint32_t found = kNone;
        const std::uint32_t count = recents.size();
        std::uint32_t oldestTime = 0xFFFFFFFF;
        for (std::uint32_t i = 0; i < count && found == kNone; ++i) {
            if (recents[i].cell->pathingCellInfo == a_info) {
                found = i;
                oldest = kNone;
            } else if (recents[i].time < oldestTime) {
                oldestTime = recents[i].time;
                oldest = i;
            }
        }
        const std::uint32_t now = g_counterValue3275610;
        if (found != kNone) {
            recentCells[found].time = now;
            cell = recentCells[found].cell;
        } else {
            cell = new PathingCell(a_info);
            if (recentCells.size() >= kRecentCellLimit) {
                recentCells[oldest].time = now;
                recentCells[oldest].cell = cell;
            } else {
                recents.Add(now, cell);
            }
        }
    }
    a_result = cell;
    return static_cast<bool>(a_result);
}
