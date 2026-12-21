// Source exposure: mixed (community headers; the pinned image listing; public symbol names; through NiPointer.h, sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing.
// Names from the 2013 map and the Fallout 4 database are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ModelLoader: SYMBOLS(tesv-2013-map)
// BSReadWriteLock, BSWriteLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RefObject196d50, Delete, Entry196d50, HashKey, Function196d50, g_tls_0x5d1, lockA0, unk00, unk14, unk20, unk30, capacity, freeCount, sentinel, entries, refCount, key, value, next: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "../unmapped/support/NiPointer.h"
#include "BSReadWriteLock.h"

// Non-zero on the threads that take the removal path below.
extern __declspec(thread) bool g_tls_0x5d1;

void HashKey(std::uint32_t* a_hash, std::uint32_t a_key);  // 0xce2570

class RefObject196d50
{
public:
    // Stand-in for the virtual destructor, so it is noexcept as destructors are by default.
    virtual void Delete(std::uint32_t a_flags) noexcept;  // 00

    void DecRefCount()
    {
        // the reference count is shared with other threads
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            Delete(1);
        }
    }

    long refCount;  // 08
};

struct Entry196d50
{
    std::uint32_t key;    // 00
    NiPointer<RefObject196d50> value;  // 08
    Entry196d50*               next;   // 10
};
static_assert(sizeof(Entry196d50) == 0x18, "Entry196d50 size");

class ModelLoader
{
public:
    void Function196d50(const std::uint32_t& a_key);

    std::uint8_t    unk00[0x74];  // 00
    std::uint32_t   capacity;     // 74
    std::uint32_t   freeCount;    // 78
    std::uint32_t   unk14;        // 7C
    Entry196d50*          sentinel;     // 80
    std::uint64_t   unk20;        // 88
    Entry196d50*          entries;      // 90
    std::uint64_t   unk30;        // 98
    BSReadWriteLock lockA0;       // A0
};
static_assert(offsetof(ModelLoader, capacity) == 0x74, "capacity offset");
static_assert(offsetof(ModelLoader, entries) == 0x90, "entries offset");
static_assert(offsetof(ModelLoader, lockA0) == 0xA0, "lock offset");
