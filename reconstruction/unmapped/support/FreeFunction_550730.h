// Source exposure: mixed (community declarations through bscore/BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function550730, ReadWriteLock_550730, ReadLockGuard_550730, Handle_550730, Item_550730, RefPtr_550730, Owner_550730: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"

struct ReadWriteLock_550730
{
    std::uint32_t writerThread;  // 00
    std::uint32_t lockBits;      // 04

    void LockForRead();    // external: 0xce3250
    void UnlockForRead();  // external: 0xce3510
};

struct ReadLockGuard_550730
{
    ReadWriteLock_550730* lock;  // 00

    explicit ReadLockGuard_550730(ReadWriteLock_550730& a_lock) : lock(&a_lock)
    {
        lock->LockForRead();
    }

    ~ReadLockGuard_550730()
    {
        if (lock != nullptr) {
            lock->UnlockForRead();
        }
    }
};

struct Handle_550730
{
    std::uint32_t value;  // 00
};

struct Item_550730
{
    void AddRef();                                    // external: 0xaa26b0
    void RemoveRef();                                 // external: 0xaa2770
    bool HasRecord(const Handle_550730& a_handle);    // external: 0x54d4c0
};

struct RefPtr_550730
{
    Item_550730* ptr;  // 00

    static void* operator new(std::size_t, void* a_ptr) { return a_ptr; }
    static void  operator delete(void*, void*) {}

    RefPtr_550730(const RefPtr_550730& a_other)
    {
        if (a_other.ptr != nullptr) {
            a_other.ptr->AddRef();
        }
        ptr = a_other.ptr;
    }

    ~RefPtr_550730()
    {
        if (ptr != nullptr) {
            ptr->RemoveRef();
        }
    }

    Item_550730* operator->() const { return ptr; }
};

struct Owner_550730
{
    std::uint64_t                                     field00;    // 00
    BSTArray<RefPtr_550730, BSTArrayHeapAllocator>    instances;  // 08
    ReadWriteLock_550730                              lock;       // 20
};
static_assert(offsetof(Owner_550730, instances) == 0x08, "Owner_550730::instances offset");
static_assert(offsetof(Owner_550730, lock) == 0x20, "Owner_550730::lock offset");

bool Function550730(Owner_550730* a_self, const Handle_550730* a_handle, BSTArray<RefPtr_550730, BSScrapArrayAllocator>* a_out);  // compared: 0x550730
