// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry_beb520, SharedTable_beb520, EntryHandle_beb520, Loaderbeb520: GUESS(low) STANDIN
// Sleep, a_milliseconds, ProbeKey, kStateMask, kReady, kFailed, state, static_assert, offsetof, g_tombstone20c5a50, ProbeTable, kReaderMask, kShortWaits, LockForReading, waits, seen, lock, acquired, readers, _InterlockedCompareExchange, Unlock, _mm_mfence, _InterlockedDecrement, FindReady, a_key, unk10, hitCount, unk18, result, slot, Functionbc93d0, entry, tag, Value, _InterlockedIncrement, Find, a_handle, unk000, table, found, old, Functionbc8780, Entrybc8780: GUESS(low)
#pragma once

#include "FreeFunction_bc93d0.h"
#include "FreeFunction_bc8780.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// An entry of the database as the table sees it.
struct Entry_beb520 : ProbeKey
{
    static constexpr std::uint32_t kStateMask = 0x70000000;
    static constexpr std::uint32_t kReady = 0x30000000;   // guess: loaded
    static constexpr std::uint32_t kFailed = 0x40000000;  // guess: could not be loaded

    long state;  // 0C, the number of its owners and, in the high bits, how far it is loaded
};
static_assert(offsetof(Entry_beb520, state) == 0xC, "Entry_beb520::state offset");

extern const Entry_beb520 g_tombstone20c5a50;  // data at 0x20c5a50, marks a slot whose entry was removed

// A table that several threads read at the same time.
class SharedTable_beb520 : public ProbeTable
{
public:
    static constexpr std::uint32_t kReaderMask = 0x7FFFFFFF;
    static constexpr std::uint32_t kShortWaits = 10000;

    // Adds a reader; waits while a writer has the table.
    void LockForReading()
    {
        std::uint32_t waits = 0;
        std::uint32_t seen = static_cast<std::uint32_t>(lock);
        bool          acquired = false;
        while (!acquired) {
            const std::uint32_t readers = seen & kReaderMask;
            // Readers on other threads change the number too.
            seen = static_cast<std::uint32_t>(_InterlockedCompareExchange(&lock, static_cast<long>(readers + 1), static_cast<long>(readers)));
            if (seen == readers) {
                acquired = true;
            } else if (waits < kShortWaits) {
                ++waits;
                Sleep(0);
            } else {
                Sleep(1);
            }
        }
    }

    // Takes the reader away again.
    void Unlock()
    {
        // The reads of the table come before the number changes.
        _mm_mfence();
        // Readers on other threads change the number too.
        _InterlockedDecrement(&lock);
    }

    // Finds a loaded entry and adds an owner to it.
    Entry_beb520* FindReady(const ProbeKey& a_key);

    std::uint32_t unk10;     // 10
    std::uint32_t hitCount;  // 14
    std::uint32_t unk18;     // 18
    long          lock;      // 1C, the number of readers; the highest bit marks a writer
};
static_assert(offsetof(SharedTable_beb520, lock) == 0x1C, "SharedTable_beb520::lock offset");

inline Entry_beb520* SharedTable_beb520::FindReady(const ProbeKey& a_key)
{
    std::uint32_t waits = 0;
    std::uint32_t seen = static_cast<std::uint32_t>(lock);
    Entry_beb520* result = nullptr;
    bool acquired = false;
    while (!acquired) {
        const std::uint32_t readers = seen & kReaderMask;
        // Readers on other threads change the number too.
        seen = static_cast<std::uint32_t>(_InterlockedCompareExchange(&lock, static_cast<long>(readers + 1), static_cast<long>(readers)));
        if (seen == readers) {
            acquired = true;
        } else if (waits < kShortWaits) {
            ++waits;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }
    ProbeKey** const slot = Functionbc93d0(this, &a_key, &g_tombstone20c5a50);
    if (slot) {
        Entry_beb520* const entry = static_cast<Entry_beb520*>(*slot);
        if (entry && entry != &g_tombstone20c5a50 && entry->tag == a_key.tag && entry->Value() == a_key.Value()) {
            const std::uint32_t state = static_cast<std::uint32_t>(entry->state) & Entry_beb520::kStateMask;
            if (state == Entry_beb520::kReady || state == Entry_beb520::kFailed) {
                // Other threads can add owners too.
                _InterlockedIncrement(&entry->state);
                ++hitCount;
                result = entry;
            }
        }
    }
    Unlock();
    return result;
}

// Holds an entry of the database.
struct EntryHandle_beb520
{
    Entry_beb520* entry;  // 00
};

// The owner of the table. Partial view.
class Loaderbeb520
{
public:
    // Finds an entry that is loaded; false when there is none.
    bool Find(const ProbeKey& a_key, EntryHandle_beb520& a_handle);  // compared: 0xbeb520

    std::uint8_t       unk000[0x110];  // 000
    SharedTable_beb520 table;          // 110
};
static_assert(offsetof(Loaderbeb520, table) == 0x110, "Loaderbeb520::table offset");
