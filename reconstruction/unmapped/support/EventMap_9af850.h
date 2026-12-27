// Source exposure: mixed (this project's unit for 0x9e5250; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// LockGuard_9af850, EventTable_9af850, EventMap_9af850: GUESS(low) STANDIN
// BSSpinLock, a_lock, lock, Unlock, Size, capacity, free, SaveEntries, SaveState, a_state, unk00, Save, SavePatcher, a_patcher, BSStorage, a_storage, unk18, table, static_assert, offsetof, guard, count, error, WriteCount, saved, state: GUESS(low)
#pragma once

#include "bsscript/SkyrimVM_9e5250.h"

#include <cstddef>
#include <cstdint>

// Holds a lock while it lives. The guard of the included header has its constructor in the class; here it is a function of its own.
class LockGuard_9af850
{
public:
    explicit LockGuard_9af850(BSSpinLock& a_lock);  // callee at 0x199fa0

    ~LockGuard_9af850()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    BSSpinLock* lock;  // 00
};

// guess: a hash table of registered events.
class EventTable_9af850
{
public:
    std::uint32_t Size() const { return capacity - free; }

    void SaveEntries(SaveState& a_state);  // callee at 0x9b03c0

    std::uint32_t unk00;     // 00
    std::uint32_t capacity;  // 04
    std::uint32_t free;      // 08
};

// The table and its lock. A partial view.
class EventMap_9af850
{
public:
    bool Save(SavePatcher* a_patcher, BSStorage* a_storage);  // compared: 0x9af850

    std::uint64_t     unk00[2];  // 00
    BSSpinLock        lock;      // 10
    std::uint64_t     unk18;     // 18
    EventTable_9af850 table;     // 20
};
static_assert(offsetof(EventMap_9af850, table) == 0x20, "table offset");
