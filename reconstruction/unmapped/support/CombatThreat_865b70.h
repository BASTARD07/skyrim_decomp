// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatThreat, CombatThreat::InsertAt: CRASHLOGGER_PDB(59818@2026.10.24)
// ThreatEntry, ThreatEntryPtr, ThreatAllocatorFunctor, InsertThreatSlot, FindInsertIndex, score34, refCount08, ptr, owner, data08, capacity10, size18, unk00, unk0C, unk14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

struct ThreatEntry
{
    std::uint8_t unk00[0x08];
    long refCount08;
    std::uint8_t unk0C[0x28];
    float score34;
};
static_assert(offsetof(ThreatEntry, refCount08) == 0x08, "ThreatEntry::refCount08 offset");
static_assert(offsetof(ThreatEntry, score34) == 0x34, "ThreatEntry::score34 offset");

struct ThreatEntryPtr
{
    ThreatEntryPtr(const ThreatEntryPtr& a_rhs)
        : ptr(a_rhs.ptr)
    {
        ThreatEntry* const p = a_rhs.ptr;
        if (p != nullptr) {
            // Atomically increment intrusive threat entry reference count.
            _InterlockedIncrement(&p->refCount08);
        }
        ptr = p;
    }

    ThreatEntry* ptr;
};
static_assert(sizeof(ThreatEntryPtr) == 0x08, "ThreatEntryPtr size");

class CombatThreat;

class ThreatAllocatorFunctor
{
public:
    explicit ThreatAllocatorFunctor(CombatThreat* a_owner)
        : owner(a_owner)
    {}

    virtual ~ThreatAllocatorFunctor() {}

    CombatThreat* owner;
};
static_assert(sizeof(ThreatAllocatorFunctor) == 0x10, "ThreatAllocatorFunctor size");

bool InsertThreatSlot(
    std::uint32_t* a_size,
    ThreatAllocatorFunctor* a_allocator,
    void* a_data,
    std::uint32_t a_capacity,
    std::int32_t a_index,
    std::uint32_t a_elemSize);

class CombatThreat
{
public:
    std::uint32_t FindInsertIndex(const ThreatEntryPtr& a_entry) const
    {
        std::uint32_t insertIdx = 0xFFFFFFFFu;
        std::int32_t high = static_cast<std::int32_t>(size18);
        std::int32_t low = 0;
        if (high == 0) {
            insertIdx = static_cast<std::uint32_t>(low);
        } else {
            --high;
            while (low <= high && insertIdx == 0xFFFFFFFFu) {
                const std::int32_t mid = low + ((high - low) >> 1);
                const ThreatEntryPtr* const items = data08;
                const float keyScore = a_entry.ptr->score34;
                const ThreatEntry* const cur = items[static_cast<std::uint32_t>(mid)].ptr;
                const std::int32_t cmp = (keyScore > cur->score34) ? -1 : 1;
                if (cmp > 0) {
                    low = mid + 1;
                } else if (cmp < 0) {
                    high = mid - 1;
                } else {
                    insertIdx = static_cast<std::uint32_t>(mid);
                }
            }
            if (insertIdx == 0xFFFFFFFFu) {
                insertIdx = static_cast<std::uint32_t>(low);
            }
        }
        return insertIdx;
    }

    void InsertAt(const ThreatEntryPtr& a_entry);  // compared: 0x865b70

    std::uint8_t unk00[0x08];
    ThreatEntryPtr* data08;
    std::uint32_t capacity10;
    std::uint32_t unk14;
    std::uint32_t size18;
};
static_assert(offsetof(CombatThreat, data08) == 0x08, "CombatThreat::data08 offset");
static_assert(offsetof(CombatThreat, capacity10) == 0x10, "CombatThreat::capacity10 offset");
static_assert(offsetof(CombatThreat, size18) == 0x18, "CombatThreat::size18 offset");
