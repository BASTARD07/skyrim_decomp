// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original; pinned-image listing
// Adapted bodies: none
// MenuManager, MenuManager::FlushDeletionQueue: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedMenu, DeletionEntry: GUESS(low) STANDIN
// flag08, flag09, unknown00, item, unknown18, count, entries: GUESS(low)
#pragma once

#include <cstdint>

struct QueuedMenu
{
    virtual ~QueuedMenu();

    bool flag08;
    bool flag09;
};

struct DeletionEntry
{
    std::uint8_t unknown00[0x10];
    QueuedMenu* item;
    std::uint64_t unknown18;
};
static_assert(sizeof(DeletionEntry) == 0x20, "DeletionEntry size");

class MenuManager
{
public:
    std::uint8_t unknown00[0x378];
    std::uint32_t count;
    DeletionEntry entries[0x40];

    void FlushDeletionQueue();
};
