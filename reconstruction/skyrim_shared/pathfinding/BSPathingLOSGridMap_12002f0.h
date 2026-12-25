// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names, here and through the included headers).
// Code origin: original reconstruction from the pinned image listing, except the bodies named under Adapted bodies, which follow solved units of this project; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: BSPathingLOSGrid::operator new follows PathingCell_4dfe60.h; LOSGridTable::Iterator, begin and end follow skyrim/ai/combat/CombatBehaviorTreeManager_874660.h; LOSGridTable::Find has the walk of the one in bsscript/BSTScatterTableBase_9bad10.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_b_f4_mbstarray.cpp:92 resembles BSPathingLOSGrid::operator new (operatornew in the origin check) (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_a_f4.cpp:79 resembles Iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSPathingLOSGridMap, BSPathingLOSGrid: EXE_RTTI; the slots are those of the class tables
// BSPathingLOSGridCell: EXE_RTTI; laid out as in the solved unit BSPathingLOSGridCell_1201e10.h
// BSPathingLOSMap, allSeen, seenTriangles, navmeshInfo, gridCell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); by way of that unit
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_c_f4.cpp:474 (those names, by way of that unit; the file itself was not used)
// BSPathingLOSGrid::Func2_1410ED660: CRASHLOGGER_PDB(59818@2026.10.24)
// CRC32Calculator::SizeOf32: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bscore/BSScrapArray.h
// LOSGridTable, LOSGridTable::GridEntry: STANDIN GUESS(low); a hash table written out for this one use
// LOSGridTable::Iterator, LOSGridTable::GridEntry::key, LOSGridTable::GridEntry::value, LOSGridTable::GridEntry::next, unk00, capacity, freeCount, lastFree, sentinel, unk18, entries, cur, endPtr, begin, end, Get, GetValue, Find, DestroyEntry, Clear, Insert, LOSGridTable::Read, LOSGridTable::size, a_key, a_value, a_cur, a_end, a_replaced: GUESS(low)
// BSPathingLOSGrid::Read, Function12014f0, Function12022c0, Function12002f0, Function1200410, Function1200530, Function1200650, Function1200c70, Function1200e20, Function1200fc0, Function12010e0, Function1202030, Slot01, Slot02: GUESS(low)
// grids, cells, BSPathingLOSGridMap::location, BSPathingLOSGridMap::radius, lock, refCount, navMeshInfo, unk08, unk38, unk3C, unk74, unk84, a_location, a_radius, a_stream, a_navMeshes, a_losMap, a_arg2, a_size: GUESS(low)
// result, found, hash, entry, remaining, replaced, count, navMeshID, grid, i, navMeshes: GUESS(low)
#pragma once

#include "BSPathingLocation.h"
#include "bscore/BSReadWriteLock.h"

class BSPathingLOSMap;

// One cell of a line-of-sight grid.
class BSPathingLOSGridCell
{
public:
    virtual ~BSPathingLOSGridCell();  // 00
    virtual void Slot01();            // 01
    virtual void Slot02();            // 02

    bool Function1202030(const BSPathingLocation& a_location, bool a_arg2);  // callee at 0x1202030

    bool                  allSeen;        // 08
    BSTArray<std::int8_t> seenTriangles;  // 10; one value for each triangle, empty when all are seen
    BSNavmeshInfo*        navmeshInfo;    // 28
    std::uint32_t         gridCell;       // 30
};
static_assert(sizeof(BSPathingLOSGridCell) == 0x38, "BSPathingLOSGridCell size");

// The line-of-sight grid of one navmesh.
class BSPathingLOSGrid
{
public:
    // Starts without cells and without a navmesh.
    BSPathingLOSGrid() : navMeshInfo(nullptr) {}

    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    virtual ~BSPathingLOSGrid();                                    // 00
    virtual void Read(BSPathingStreamRead* a_stream);               // 01
    virtual void Func2_1410ED660(BSPathingStreamWrite* a_stream);  // 02

    void Function12014f0(const BSTSmartPointer<BSPathingLOSMap>& a_losMap);  // callee at 0x12014f0

    BSTArray<BSPathingLOSGridCell*> cells;        // 08; the grid owns its cells
    BSNavmeshInfo*                  navMeshInfo;  // 20
};
static_assert(sizeof(BSPathingLOSGrid) == 0x28, "BSPathingLOSGrid size");

// A chained hash table from the ID of a navmesh to its grid. The last entry of a chain points at the sentinel.
class LOSGridTable
{
public:
    struct GridEntry
    {
        std::uint32_t     key;    // 00
        BSPathingLOSGrid* value;  // 08
        GridEntry*        next;   // 10; null while the entry is free
    };
    static_assert(sizeof(GridEntry) == 0x18, "LOSGridTable::GridEntry size");

    // Walks the used entries.
    struct Iterator
    {
        // Starts at an entry; a_end is the end of the entries.
        Iterator(GridEntry* a_cur, GridEntry* a_end) : cur(a_cur), endPtr(a_end) {}

        // Compares the places only.
        bool operator!=(const Iterator& a_rhs) const { return cur != a_rhs.cur; }

        // Steps to the next used entry.
        Iterator& operator++()
        {
            do {
                ++cur;
            } while (cur < endPtr && !cur->next);
            return *this;
        }

        // The navmesh ID and the grid of the entry, or zero and null when there is no entry.
        void Get(std::uint32_t& a_key, BSPathingLOSGrid*& a_value) const
        {
            a_key = 0;
            a_value = nullptr;
            if (cur) {
                a_key = cur->key;
                a_value = cur->value;
            }
        }

        // The grid of the entry, or null when there is no entry.
        BSPathingLOSGrid* GetValue() const
        {
            BSPathingLOSGrid* result = nullptr;
            if (cur) {
                result = cur->value;
            }
            return result;
        }

        GridEntry* cur;     // 00
        GridEntry* endPtr;  // 08
    };

    // The first used entry.
    Iterator begin() const
    {
        GridEntry* cur = nullptr;
        GridEntry* endPtr = nullptr;
        if (entries) {
            endPtr = entries + capacity;
            bool found = false;
            cur = entries;
            while (!found && cur < endPtr) {
                if (cur->next) {
                    found = true;
                } else {
                    ++cur;
                }
            }
        }
        return Iterator(cur, endPtr);
    }

    // The end of the entries.
    Iterator end() const
    {
        GridEntry* endPtr = entries ? entries + capacity : nullptr;
        return Iterator(endPtr, endPtr);
    }

    // How many entries are used.
    std::uint32_t size() const { return capacity - freeCount; }

    // Copies out the value stored under a key; false when the key is not in the table.
    bool Find(std::uint32_t a_key, BSPathingLOSGrid*& a_value) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf32(hash, a_key);
        if (entries) {
            const GridEntry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_value = entry->value;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    // guess: destroys the key and the value of a used slot.
    // noexcept: the target's exception data has no entry at this call; the callee is empty in its solved unit unmapped/leaves/Leaf1202840, so it cannot throw. The merged bscore/BSTScrapHashMap_4030f0.h declares its entry callees the same way.
    static void DestroyEntry(const std::uint32_t& a_key, BSPathingLOSGrid* const& a_value) noexcept;  // callee at 0x1202840

    // Empties every used slot, then counts all slots as free again.
    void Clear()
    {
        if (entries) {
            GridEntry* entry = entries;
            std::uint32_t remaining = capacity;
            while (remaining--) {
                if (entry->next) {
                    DestroyEntry(entry->key, entry->value);
                    entry->next = nullptr;
                }
                ++entry;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }

    bool Function12022c0(const std::uint32_t& a_key, BSPathingLOSGrid* const& a_value, bool* a_replaced);  // callee at 0x12022c0

    // Stores a grid under the ID of its navmesh.
    void Insert(const std::uint32_t& a_key, BSPathingLOSGrid* const& a_value)
    {
        bool replaced;
        Function12022c0(a_key, a_value, &replaced);
    }

    // Replaces the content by the grids in a stream.
    void Read(BSPathingStreamRead* a_stream)
    {
        Clear();

        std::uint32_t count;
        a_stream->ReadUInt32(count);
        for (std::uint32_t i = 0; i < count; ++i) {
            std::uint32_t navMeshID;
            a_stream->ReadUInt32(navMeshID);
            BSPathingLOSGrid* grid = new BSPathingLOSGrid();
            grid->Read(a_stream);
            Insert(navMeshID, grid);
        }
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    GridEntry*    sentinel;   // 10
    std::uint64_t unk18;      // 18
    GridEntry*    entries;    // 20
};
static_assert(sizeof(LOSGridTable) == 0x28, "LOSGridTable size");

// Keeps a line-of-sight grid for each navmesh around a location.
class BSPathingLOSGridMap
{
public:
    virtual ~BSPathingLOSGridMap();                                 // 00
    virtual void Function1200e20(BSPathingStreamRead* a_stream);   // 01
    virtual void Function1200fc0(BSPathingStreamWrite* a_stream);  // 02

    void Function12002f0(const BSPathingLocation& a_location, float a_radius);     // 0x12002f0
    void Function1200410();                                                        // callee at 0x1200410
    void Function1200530();                                                        // 0x1200530
    bool Function1200650(const BSTSmartPointer<BSPathingLOSMap>& a_losMap);        // 0x1200650
    bool Function1200c70(const BSPathingLocation& a_location, bool a_arg2);        // 0x1200c70
    bool Function12010e0(BSScrapArray<BSTSmartPointer<BSNavmesh>>& a_navMeshes);  // callee at 0x12010e0

    std::uint64_t     unk08;     // 08
    LOSGridTable      grids;     // 10
    float             unk38;     // 38
    std::uint32_t     unk3C;     // 3C
    BSPathingLocation location;  // 40
    float             radius;    // 70
    float             unk74;     // 74
    BSReadWriteLock   lock;      // 78
    long              refCount;  // 80
    std::uint32_t     unk84;     // 84
};
static_assert(offsetof(BSPathingLOSGridMap, location) == 0x40, "BSPathingLOSGridMap::location offset");
static_assert(offsetof(BSPathingLOSGridMap, lock) == 0x78, "BSPathingLOSGridMap::lock offset");
static_assert(sizeof(BSPathingLOSGridMap) == 0x88, "BSPathingLOSGridMap size");
