// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// Poly00, ScriptTable_1488250, ScriptCopy_1488250, Visit_9f1920, Clear_148d2d0: GUESS(low) STANDIN
// count, unk04, data, source, key, value, ClearScripts_1488250, saved, Clear, visit: GUESS(low)
// entry, remaining, storage, unk08, lock, unk20, table, unk50, guard, Visitor, release: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "BindPolicy14897b0.h"
#include "Block14cc9e0.h"

// A copy of the scripts bound to one handle; it holds a reference of its own to a single script.
struct ScriptCopy_1488250
{
    explicit ScriptCopy_1488250(const Host_1488420& source) :
        count(source.kind00), data(source.kind00 == 1 ? source.item08.object00 : source.heap08)
    {
        if (count == 1 && data) {
            // the count is shared between threads
            _InterlockedIncrement(&static_cast<Block630200*>(data)->references);
        }
    }

    ~ScriptCopy_1488250()
    {
        if (count == 1) {
            Release_1488420(data);
        }
    }

    std::int32_t count;
    std::uint8_t unk04[4];
    void* data;
};
static_assert(offsetof(ScriptCopy_1488250, count) == 0x00, "count offset");
static_assert(offsetof(ScriptCopy_1488250, data) == 0x08, "data offset");
static_assert(sizeof(ScriptCopy_1488250) == 0x10, "script copy size");

// noexcept: the destructor of the table may not throw, so the exception data has a terminate state there. It starts after the call of
// this visitor and covers the later release of the value. The visitor's body is empty, so nothing in it can throw.
void Visit_9f1920(void** key, Host_1488420* value) noexcept;  // external: 0x9f1920
void Clear_148d2d0(ScriptCopy_1488250* value);  // external: 0x148d2d0

// Clears the scripts of an entry through a copy, so that they live until that is done.
struct ClearScripts_1488250
{
    void operator()(void**, Host_1488420* value) const
    {
        ScriptCopy_1488250 saved(*value);
        Clear_148d2d0(&saved);
    }
};

struct ScriptTable_1488250 : BoundTable14897b0
{
    ~ScriptTable_1488250() { Clear(Visit_9f1920); }

    // Shows each entry in use to the visitor and empties it. The storage is freed as well unless the caller wants to keep it.
    template <class Visitor>
    void Clear(Visitor visit, bool release = true)
    {
        auto entry = entries;
        if (entry) {
            std::uint32_t remaining = size;
            while (remaining--) {
                if (entry->next) {
                    entry->Clear(visit);
                }
                ++entry;
            }
            if (release) {
                auto storage = entries;
                MemoryManager::Instance().Deallocate(storage, false);
                entries = nullptr;
                size = 0;
            }
        } else {
            size = 0;
        }
        freeCount = size;
        lastFree = size;
    }
};

struct Poly00
{
    virtual ~Poly00();  // compared: 0x1488250

    std::uint8_t unk08[0x10];
    BSSpinLock lock;
    std::uint8_t unk20[8];
    ScriptTable_1488250 table;
    std::uint8_t unk50[0x18];
};
static_assert(offsetof(Poly00, lock) == 0x18, "lock offset");
static_assert(offsetof(Poly00, table) == 0x28, "table offset");
static_assert(sizeof(Poly00) == 0x68, "policy size");
