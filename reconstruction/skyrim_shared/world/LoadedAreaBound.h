// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names from the CrashLogger PDB where labelled.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefCounted, LoadedAreaBound: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "declarations/NiRefObject.h"

// The reference-counted base of a cell as the release path reads it: a vtable, the
// reference count at 0x08, then padding out to the shared declaration's size.
class RefCounted
{
public:
    virtual ~RefCounted();
    virtual void DeleteThis();

    // volatile: the reference count is decremented atomically from other threads
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(RefCounted) == sizeof(NiRefObject), "RefCounted base view size");

template <class T>
class NiPointer
{
public:
    // Drops the held reference and deletes the object when it was the last one.
    void Reset()
    {
        T* const old = held;
        if (old) {
            held = nullptr;
            // the reference count is shared between threads
            const long count = _InterlockedDecrement(&old->refCount);
            if (count == 0) {
                old->DeleteThis();
            }
        }
    }

    T* held;  // 00
};

template <class Key, class Value>
class BSTScatterTable
{
public:
    struct Entry
    {
        Key key;        // 00
        Value payload;  // 08
        Entry* next;    // 10, null marks a free slot
    };

    // Releases what one slot holds.
    static void DestroyEntry(Key* key, Value* payload);

    // Empties every slot; the slot storage is kept.
    void Clear()
    {
        if (entries) {
            Entry* entry = entries;
            for (std::uint32_t left = _capacity; left-- != 0; ++entry) {
                if (entry->next) {
                    DestroyEntry(&entry->key, &entry->payload);
                    entry->next = nullptr;
                }
            }
            _good = _free = _capacity;
        } else {
            _capacity = 0;
            _free = 0;
            _good = 0;
        }
    }

    std::uint64_t unk00;     // 00
    std::uint32_t unk08;     // 08
    std::uint32_t _capacity;  // 0C
    std::uint32_t _free;      // 10
    std::uint32_t _good;      // 14
    void* _sentinel;         // 18
    std::uint64_t unk20;     // 20
    Entry* entries;          // 28
};

class LoadedAreaBound : public NiRefObject
{
public:
    static constexpr std::uint32_t kNeighborCount = 6;

    virtual ~LoadedAreaBound();  // 00
    void Clear();

    NiPointer<RefCounted> neighborCells[kNeighborCount];  // 10
    RefCounted* cachedCell;                               // 40
    BSTScatterTable<void*, void*> cellTable;              // 48
    std::uint8_t boundsData[0x28];                        // 78
};
static_assert(sizeof(LoadedAreaBound) == 0xA0, "LoadedAreaBound size");
