// Build sse-steam-1-7-104. Source exposure: mixed (community headers, symbol tables, and the pinned image listing).
// Code origin: original declarations; community names as labelled below.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (full text: licenses/CommonLibSSE-GPL-3.0.txt).
// SPDX-License-Identifier: GPL-3.0-or-later
// 0x2a1950 ExteriorCellLoader::CellIsQueued
// 0x2a1aa0 ExteriorCellLoader::GetQueuedCell
// CI hash: 0x2a1950 ?CellIsQueued@ExteriorCellLoader@@QEBA_NFF@Z
// CI hash: 0x2a1aa0 ?GetQueuedCell@ExteriorCellLoader@@QEBAXFFAEAV?$NiPointer@VCellLoaderTask@@@@@Z
// 0x2a2940 ExteriorCellLoader::ClearData
// CI hash: 0x2a2940 ?ClearData@ExteriorCellLoader@@QEAAXXZ
// Labels: v2
// Adapted bodies: none
#include "ExteriorCellLoader_2a1aa0.h"

bool ExteriorCellLoader::CellIsQueued(std::int16_t a_x, std::int16_t a_y) const
{
    const std::uint32_t key = (static_cast<std::int32_t>(a_x) << 16) | static_cast<std::uint16_t>(a_y);
    BSReadLockGuard guard(lock);
    return queuedCellMap.table.ContainsEntry(key);
}

void ExteriorCellLoader::GetQueuedCell(std::int16_t a_x, std::int16_t a_y, NiPointer<CellLoaderTask>& a_out) const
{
    const std::uint32_t key = (static_cast<std::int32_t>(a_x) << 16) | static_cast<std::uint16_t>(a_y);
    a_out = nullptr;
    BSReadLockGuard guard(lock);
    const ExteriorCellEntry* entry = nullptr;
    if (queuedCellMap.table.FindEntry(key, entry)) {
        a_out = entry->Value;
    }
}

void ExteriorCellLoader::ClearData()
{
    BSWriteLockGuard guard(lock);
    g_cancellingCellLoads_tls_0x5e8 = true;
    ExteriorCellEntry* entries = queuedCellMap.table.pTable;
    std::uint32_t freeCount;
    if (entries) {
        std::uint32_t rem = queuedCellMap.table.uiSize;
        if (rem != 0) {
            do {
                --rem;
                if (entries->pNext) {
                    g_ioManager->Functionfc2e10(entries->Value.get(), nullptr);
                    entries->pNext = nullptr;
                    entries->Value.~NiPointer();
                }
                ++entries;
            } while (rem != 0);
            rem = queuedCellMap.table.uiSize;
        }
        freeCount = rem;
    } else {
        queuedCellMap.table.uiSize = 0;
        freeCount = 0;
    }
    queuedCellMap.table.uiFree = freeCount;
    queuedCellMap.table.uiLastFree = freeCount;
    g_cancellingCellLoads_tls_0x5e8 = false;
}
