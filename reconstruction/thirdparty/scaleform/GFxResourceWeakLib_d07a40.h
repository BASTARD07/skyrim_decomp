// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxResourceWeakLib, GFxResource: EXE_RTTI
// GHashSetBase, TableType, entryCount, sizeMask, table, GHashsetEntry, nextInChain, value, GMemoryHeap, Free, Clear, IsEmpty, SPInt, UPInt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemory, pGlobalHeap, GetEntry: GUESS(low)
// Adapted bodies: none. GHashsetEntry::Clear resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashsetEntry.h:42 (Clear), MIT, same shape; that body was not read (only member declarations of the file were), ours is written from the pinned image listing.
#pragma once

#include "GMemoryHeap_908a10.h"
#include <cstdint>

using SPInt = std::int64_t;
using UPInt = std::uint64_t;

class GFxResource;

class GMemory
{
public:
    static GMemoryHeap* pGlobalHeap;
};

template <class T>
class GHashsetEntry
{
public:
    bool IsEmpty() const { return nextInChain == -2; }
    void Clear()
    {
        value.~T();
        nextInChain = -2;
    }

    SPInt nextInChain;  // 00
    T     value;        // 08
};

template <class C, class Entry = GHashsetEntry<C>>
class GHashSetBase
{
public:
    struct TableType
    {
        UPInt entryCount;  // 00
        UPInt sizeMask;    // 08
        // the entries follow the header, sizeMask + 1 of them
    };

    Entry& GetEntry(UPInt a_index) { return reinterpret_cast<Entry*>(table + 1)[a_index]; }

    void Clear()
    {
        if (table) {
            const UPInt lastIndex = table->sizeMask;
            for (UPInt i = 0; i <= lastIndex; ++i) {
                Entry& entry = GetEntry(i);
                if (!entry.IsEmpty()) {
                    entry.Clear();
                }
            }
            GMemory::pGlobalHeap->Free(table);
            table = nullptr;
        }
    }

    TableType* table;  // 00
};

class GFxResourceWeakLib
{
public:
    using ResourceSet = GHashSetBase<GFxResource*>;
};
