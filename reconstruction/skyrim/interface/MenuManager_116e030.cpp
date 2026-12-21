// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original; pinned-image listing
// Adapted bodies: none
// MenuManager, MenuManager::FlushDeletionQueue: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x116e030 MenuManager::FlushDeletionQueue
#include "MenuManager_116e030.h"

void MenuManager::FlushDeletionQueue()
{
    for (std::uint32_t i = 0; i < count && i < 0x40; ++i)
    {
        DeletionEntry& entry = entries[i];
        if (entry.item && entry.item->flag09)
        {
            entry.item->flag08 = false;
        }
        else
        {
            delete entry.item;
            entry.item = nullptr;
        }
    }
    count = 0;
}
