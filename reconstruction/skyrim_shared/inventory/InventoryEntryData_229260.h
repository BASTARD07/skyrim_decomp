// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData, ExtraDataList, extraLists, BSReadWriteLock, BSReadLockGuard, LockForRead, UnlockForRead: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData::Function229260, ExtraDataList::Function1573e0: GUESS(low); placeholder names taken from their RVAs
// ExtraListNode229260, item, next, HasType, list, found, node, kExtraType9f: GUESS(low); shapes and names read from the pinned image listing
#pragma once

#include <cstddef>
#include <cstdint>

class BSReadWriteLock
{
public:
    void LockForRead();
    void UnlockForRead();

    // 00
    std::uint32_t writerOwner;
    // 04
    std::uint32_t readerCount;
};

class BSReadLockGuard
{
public:
    explicit BSReadLockGuard(BSReadWriteLock& owner) : held(&owner) { held->LockForRead(); }
    ~BSReadLockGuard()
    {
        if (held) {
            held->UnlockForRead();
        }
    }

private:
    BSReadWriteLock* held;
};

// The extra-data type tested by the compared function; the community enumerator's
// name for this value was not confirmed.
constexpr unsigned int kExtraType9f = 0x9F;

class ExtraDataList
{
public:
    bool Function1573e0(unsigned int type) const;

    // The presence bitfield check runs under the list's read lock.
    bool HasType(unsigned int type) const
    {
        BSReadLockGuard guard(_lock);
        return Function1573e0(type);
    }

    // 00
    std::uint64_t list[0x3];
    // 18
    mutable BSReadWriteLock _lock;
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "the lock follows the three list words");

struct ExtraListNode229260
{
    ExtraDataList* item;            // 00
    ExtraListNode229260* next;      // 08
};
static_assert(sizeof(ExtraListNode229260) == 0x10, "chain link holds two pointers");

class InventoryEntryData
{
public:
    bool Function229260() const;

    // 00
    std::uint64_t unk00;
    // 08
    ExtraListNode229260* extraLists;
    // 10
    std::uint8_t unk10[0x8];
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");
static_assert(offsetof(InventoryEntryData, extraLists) == 0x08, "extra list chain follows the first word");
