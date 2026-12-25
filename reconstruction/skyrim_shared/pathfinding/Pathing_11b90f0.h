// Source exposure: mixed (the pinned image listing; sibling sources; community declarations, CrashLogger PDB names and run-time type information, here and through the included headers).
// Code origin: drafted from the pinned image listing and the cited sibling body, except the bodies named under Adapted bodies; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// The merged PathBuilderFactoryManager.h declares the same table and manager for their insertion. It is not included here,
// because its factory class has no parameters and no result at slot 01. AutoRegisterPathBuilderFactory_4fa260.h has both, as here.
// Adapted bodies: the constructors of PathBuilderFactoryStorage and PathBuilderFactoryManager and GetSingleton are those of PathBuilderFactoryManager.h; PathBuilderFactoryTable::Get has the walk of LOSGridTable::Find in BSPathingLOSGridMap_12002f0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_c_f4.cpp:159 (the name IPathBuilderFactoryBase::BuildPath)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_c_f4.cpp:198 (the name Get of the lookup)
// IPathBuilderFactoryBase: STANDIN EXE_RTTI; the slots are those of the class table
// IPathBuilderFactoryBase::BuildPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PathBuilderFactoryTable::Get, a_key: GUESS(low); Get is the name of the lookup of BSTFactoryManager in the sibling source
// PathBuilderFactoryEntry, PathBuilderFactoryStorage, PathBuilderFactoryTable, PathBuilderFactoryManagerBase, PathBuilderFactoryManager, GetSingleton, key, value, next, capacity, freeCount, lastFree, sentinel, inlineEntries, entries: STANDIN GUESS(low); as in PathBuilderFactoryManager.h
// Sentinel_20b32e4: GUESS(low); as in leaves/StaticZeroTable.h
// CRC32Calculator::SizeOf32: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bscore/BSScrapArray.h
// unk00, unk04, hash, entry, instance, a_request, a_solution: GUESS(low)
#pragma once

#include "Pathing.h"

#include "bscore/AutoMemContext.h"

// Builds the paths for one type of request.
class IPathBuilderFactoryBase
{
public:
    virtual ~IPathBuilderFactoryBase();  // 00
    virtual bool BuildPath(const BSTSmartPointer<BSPathingRequest>& a_request, BSTSmartPointer<BSPathingSolution> a_solution) const = 0;  // 01
};

extern void* Sentinel_20b32e4[];  // rva: 0x20b32e4

struct PathBuilderFactoryEntry
{
    std::uint32_t            key;    // 00
    std::uint32_t            unk04;  // 04
    IPathBuilderFactoryBase* value;  // 08
    PathBuilderFactoryEntry* next;   // 10; null while the entry is free
};
static_assert(sizeof(PathBuilderFactoryEntry) == 0x18, "PathBuilderFactoryEntry size");

// The storage of the factory table, empty at first.
struct PathBuilderFactoryStorage
{
    // Starts without entries; the last entry of a chain will point at the sentinel.
    PathBuilderFactoryStorage() :
        capacity(0),
        freeCount(0),
        lastFree(0),
        sentinel(reinterpret_cast<PathBuilderFactoryEntry*>(Sentinel_20b32e4)),
        entries(nullptr)
    {
    }

    std::uint32_t            unk00;              // 000
    std::uint32_t            capacity;           // 004
    std::uint32_t            freeCount;          // 008
    std::uint32_t            lastFree;           // 00C
    PathBuilderFactoryEntry* sentinel;           // 010
    PathBuilderFactoryEntry  inlineEntries[32];  // 018
    PathBuilderFactoryEntry* entries;            // 318
};
static_assert(offsetof(PathBuilderFactoryStorage, entries) == 0x318, "PathBuilderFactoryStorage::entries offset");
static_assert(sizeof(PathBuilderFactoryStorage) == 0x320, "PathBuilderFactoryStorage size");

// The path builder factories by the type of request.
class PathBuilderFactoryTable : public PathBuilderFactoryStorage
{
public:
    ~PathBuilderFactoryTable();  // callee at 0x4f3790

    // Gives the factory stored under a request type, or null when there is none.
    IPathBuilderFactoryBase* Get(std::uint32_t a_key) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf32(hash, a_key);
        if (entries) {
            const PathBuilderFactoryEntry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        return entry->value;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return nullptr;
    }
};

// The first bytes of the manager, which its constructor does not set.
struct PathBuilderFactoryManagerBase
{
    std::uint64_t unk00;  // 00
};
static_assert(sizeof(PathBuilderFactoryManagerBase) == 0x8, "PathBuilderFactoryManagerBase size");

class PathBuilderFactoryManager : public PathBuilderFactoryManagerBase, public PathBuilderFactoryTable
{
public:
    // Clears the table, then sets it up empty.
    PathBuilderFactoryManager() :
        PathBuilderFactoryTable()
    {
    }

    // The one manager, built the first time it is asked for.
    static PathBuilderFactoryManager* GetSingleton()
    {
        static PathBuilderFactoryManager instance;
        return &instance;
    }
};
static_assert(sizeof(PathBuilderFactoryManager) == 0x328, "PathBuilderFactoryManager size");
