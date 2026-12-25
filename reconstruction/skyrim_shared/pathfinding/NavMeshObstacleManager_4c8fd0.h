// Source exposure: mixed (sibling sources; community declarations; the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: the clean-up follows the cited sibling bodies, corrected to the pinned image listing; the rest from the pinned image listing
// Adapted bodies: NavMeshObstacleManager::~NavMeshObstacleManager and the hash map iterator from the cited siblings
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_6_o2.cpp:745
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:831
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_4_f4.cpp:228 resembles iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTArray, AutoMemContext, NiPointer: from the included headers, labelled there
// NavMeshObstacleManager, BSNavmeshObstacleData, BSNavmeshReferenceObstacleArray, BSWin32TaskletManager, BSTEventSink, CellAttachDetachEvent: EXE_RTTI
// NavMeshObstacleManager::~NavMeshObstacleManager, BSWin32TaskletManager::GetSingleton, CloseTaskGroup: CRASHLOGGER_PDB(59818@2026.10.24)
// ClearAllObstacles, FormIDMap, QueuedRefsToAddA, QueuedRefsToRemoveA, ObstaclesUpdateA, ObstaclesToAddToUpdateA, ObstaclesToRemoveFromUpdateA, ColObjToObstacleMap, QueuedClosedDoorA, QueuedOpenDoorA, QueuedRemovedDoorA, OpenDoorMap, ClosedDoorMap, CurrentNavMeshTaskMap, ProcessedTasks, BackgroundTasks, ObstacleTaskData, iterator, BSTScatterTableEntry::first, BSTScatterTableEntry::second, BSTScatterTableEntry::next, BSTScatterTableEntry::IsEmpty, BSTScatterTableIterator::entry, BSTScatterTableIterator::last: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); matched to the members here by order
// TESObjectREFR, bhkNiCollisionObject, ForEachResult, kStop, kContinue, BSTScatterTable::_capacity, BSTScatterTable::_free, BSTScatterTable::_good, BSTScatterTable::_sentinel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// begin, end, _entries, found, data, capacity, size, SingletonSlot21a05a8, g_unk21A05A8, HashTable, TaskTable, HashMap, TaskMap, ObstaclePointerArray, ObstacleTask, ClearEach, UnloadEntry, Entry, table, taskGroup, flag09, kObstacleMemContext, kTaskMemContext, Functionec3aa0, Function4cf1e0, a_*, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray.h"
#include "unmapped/support/NiPointer.h"

class BSNavmeshObstacleData;
class BSNavmeshReferenceObstacleArray;
class ObstacleTaskData;
class TESObjectREFR;
class bhkNiCollisionObject;

// A hash table whose entries are chained inside one block; an entry without a successor is free.
template <class K, class V>
class HashTable
{
public:
    struct Entry
    {
        bool IsEmpty() const { return !next; }

        K             first;   // 00
        V             second;  // 08
        Entry*        next;    // 10
    };

    using Unloader = void (*)(const K&, const V&);

    ~HashTable() { ClearEach(UnloadEntry, true); }

    static void UnloadEntry(const K& a_key, const V& a_value);  // callee at 0x4d45a0 or 0x4d45b0
    void        ClearEach(Unloader a_unload, bool a_free);      // callee at 0x4d1b00 or 0x4d1bf0

    std::uint32_t unk00;      // 00
    std::uint32_t _capacity;  // 04
    std::uint32_t _free;      // 08
    std::uint32_t _good;      // 0C
    Entry*        _sentinel;  // 10
    std::uint64_t unk18;      // 18
    Entry*        _entries;   // 20
};

// Maps keys to counted objects.
template <class K, class V>
class HashMap
{
public:
    using Entry = typename HashTable<K, V>::Entry;

    // Walks over the used entries.
    class iterator
    {
    public:
        iterator(Entry* a_entry, Entry* a_last) : entry(a_entry), last(a_last) {}

        // Goes to the next used entry.
        iterator& operator++()
        {
            do {
                ++entry;
            } while (entry < last && entry->IsEmpty());
            return *this;
        }
        bool operator!=(const iterator& a_rhs) const { return entry != a_rhs.entry; }

        Entry* entry;  // 00
        Entry* last;   // 08
    };

    // Gives the first used entry.
    iterator begin() const
    {
        Entry* entry = nullptr;
        Entry* last = nullptr;
        if (table._entries) {
            last = table._entries + table._capacity;
            bool found = false;
            entry = table._entries;
            while (!found && entry < last) {
                if (!entry->IsEmpty()) {
                    found = true;
                } else {
                    ++entry;
                }
            }
        }
        return iterator(entry, last);
    }

    // Gives the place behind the last entry.
    iterator end() const
    {
        Entry* last = table._entries ? table._entries + table._capacity : nullptr;
        return iterator(last, last);
    }

    std::uint64_t   unk00;  // 00
    HashTable<K, V> table;  // 08
};
static_assert(sizeof(HashMap<std::uint32_t, NiPointer<BSNavmeshReferenceObstacleArray>>) == 0x30, "HashMap size");

// The table behind the map from a navmesh to the work queued for it.
class TaskTable
{
public:
    // An entry; it is free while it has no successor.
    struct Entry
    {
        std::uint32_t     first;   // 00
        ObstacleTaskData* second;  // 08
        Entry*            next;    // 10
    };

    ~TaskTable();  // callee at 0x4d2f40

    std::uint32_t unk00;      // 00
    std::uint32_t _capacity;  // 04
    std::uint32_t _free;      // 08
    std::uint32_t _good;      // 0C
    Entry*        _sentinel;  // 10
    std::uint64_t unk18;      // 18
    Entry*        _entries;   // 20
};

// Maps a navmesh to the work queued for it.
class TaskMap
{
public:
    std::uint64_t unk00;  // 00
    TaskTable     table;  // 08
};
static_assert(sizeof(TaskMap) == 0x30, "TaskMap size");

// A growable array of counted obstacles.
class ObstaclePointerArray
{
public:
    ~ObstaclePointerArray();  // callee at 0x4d2d60

    NiPointer<BSNavmeshObstacleData>* data;      // 00
    std::uint32_t                     capacity;  // 08
    std::uint32_t                     unk0C;     // 0C
    std::uint32_t                     size;      // 10
    std::uint32_t                     unk14;     // 14
};

// A piece of work the manager owns.
class ObstacleTask
{
public:
    virtual ~ObstacleTask();  // 00
};

class BSWin32TaskletManager
{
public:
    static BSWin32TaskletManager* GetSingleton();  // callee at 0xec3870

    bool CloseTaskGroup(void* const* a_group);          // callee at 0xec3a80
    void Functionec3aa0(void** a_group, bool a_mode);  // callee at 0xec3aa0; guess: waits for the group to end
};

extern void* g_unk21A05A8;  // data at 0x21a05a8, cleared when the manager goes away

// Empties the global slot of a one-instance class (a BSTSingletonSDM base in the type descriptors).
class SingletonSlot21a05a8
{
public:
    ~SingletonSlot21a05a8() { g_unk21A05A8 = nullptr; }
};

struct CellAttachDetachEvent;

// Receives the events of one kind.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}
};

class NavMeshObstacleManager : public SingletonSlot21a05a8, public BSTEventSink<CellAttachDetachEvent>
{
public:
    enum : std::uint32_t
    {
        kTaskMemContext = 0x38,
        kObstacleMemContext = 0x4F
    };

    ~NavMeshObstacleManager() override;  // compared: 0x4c8fd0

    void ClearAllObstacles();  // callee at 0x4c9450

    using ReferenceMap = HashMap<std::uint32_t, NiPointer<BSNavmeshReferenceObstacleArray>>;
    using ObstacleMap = HashMap<bhkNiCollisionObject*, NiPointer<BSNavmeshObstacleData>>;

    std::uint8_t                          unk08;                         // 008
    bool                                  flag09;                        // 009
    std::uint16_t                         unk0A;                         // 00A
    std::uint32_t                         unk0C;                         // 00C
    ReferenceMap                          FormIDMap;                     // 010
    BSTArray<TESObjectREFR*>              QueuedRefsToAddA;              // 040
    BSTArray<std::uint32_t>               QueuedRefsToRemoveA;           // 058
    ObstaclePointerArray                  ObstaclesUpdateA;              // 070
    BSTArray<const bhkNiCollisionObject*> ObstaclesToAddToUpdateA;       // 088
    BSTArray<const bhkNiCollisionObject*> ObstaclesToRemoveFromUpdateA;  // 0A0
    ObstacleMap                           ColObjToObstacleMap;           // 0B8
    BSTArray<TESObjectREFR*>              QueuedClosedDoorA;             // 0E8
    BSTArray<std::uint32_t>               QueuedOpenDoorA;               // 100
    BSTArray<std::uint32_t>               QueuedRemovedDoorA;            // 118
    ReferenceMap                          OpenDoorMap;                   // 130
    ReferenceMap                          ClosedDoorMap;                 // 160
    ObstacleTask*                         unk190;                        // 190
    ObstacleTask*                         unk198;                        // 198
    void*                                 taskGroup;                     // 1A0
    TaskMap                               CurrentNavMeshTaskMap;         // 1A8
    BSTArray<ObstacleTaskData*>           ProcessedTasks;                // 1D8
    BSTArray<ObstacleTaskData*>           BackgroundTasks;               // 1F0
    std::uint64_t                         unk208;                        // 208
    BSTArray<void*>                       unk210;                        // 210
    BSTArray<void*>                       unk228;                        // 228
    std::uint64_t                         unk240[0x2];                   // 240
};
static_assert(offsetof(NavMeshObstacleManager, ColObjToObstacleMap) == 0xB8, "NavMeshObstacleManager::ColObjToObstacleMap offset");
static_assert(offsetof(NavMeshObstacleManager, unk228) == 0x228, "NavMeshObstacleManager::unk228 offset");
static_assert(sizeof(NavMeshObstacleManager) == 0x250, "NavMeshObstacleManager size");

// What a step of a walk answers.
enum class ForEachResult : std::uint32_t
{
    kStop = 0,
    kContinue = 1
};

// guess: ends the watch over one collision object; the answer tells whether to go on
ForEachResult Function4cf1e0(bhkNiCollisionObject* a_collisionObject);  // callee at 0x4cf1e0
