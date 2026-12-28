// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community headers; sibling sources and symbol names through the included headers and merged units).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NavmeshArray_11e6bc0::RemoveFast and DestructItems follow BSTArray in the merged skyrim_shared/pathfinding/BSNavmesh_11df120.h; DoorPointer_11e6bc0::~DoorPointer_11e6bc0 follows BSTSmartPointer in bscore/BSTSmartPointer.h; GetOccupied, begin, end and the iterator follow BSTScatterTableBase in the merged bsscript/ObjectBindPolicy_9bd620.h, which adapted them from the file below; the sizing constructor and CalculateSize follow BSTScrapHashMap in the merged bscore/BSTScrapHashMap_4030f0.h, which adapted them from the second file below; ClearEach follows ClearEachImpl there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142790000_a_o2.cpp:87 (the iteration of a hash table, by way of the merged bsscript/ObjectBindPolicy_9bd620.h; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1417079f0.cpp:501 (the sizing constructor of a hash table, by way of the merged bscore/BSTScrapHashMap_4030f0.h; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14131d7d0.cpp:145 resembles iterator::operator++ (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// CountedObject, BSIntrusiveRefCounted: from bscore/BSTSmartPointer.h, labelled there
// ScrapHeap, BSTScatterTable, NoOpPreviousValueFunctor, HashOf, kStorage, pHeap, pTable, pSentinel: from bscore/BSTScatterTable.h, labelled there
// BSNavmesh_11e6bc0, vertices, triangles, extraEdgeInfo, doorPortals, closedDoors: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view of BSNavmesh
// BSNavmeshTriangle_11e6bc0, triangleFlags: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSNavmeshTriangle
// BSNavmeshClosedDoorInfo_11e6bc0, door, triangleIndex: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSNavmeshClosedDoorInfo
// BSNavmeshVertex_11e6bc0, BSNavmeshEdgeExtraInfo_11e6bc0, BSNavmeshTriangleDoorPortal_11e6bc0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared only
// BSPathingDoor_11e6bc0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view of BSPathingDoor
// BSTArrayBase::MoveItems, QSize, RemoveFast, DestructItems: SYMBOLS(tesv-2013-map); as in the merged BSNavmesh_11df120.h
// uiSize, uiFree, uiLastFree, pNext, Key, Value: SIBLING(fo4-private@1b765c70, author-permission); by way of the merged bscore/BSTScatterTable.h
// SetAtImpl: SYMBOLS(fo4-pdb) STANDIN; as in the merged bscore/BSTScatterTable.h
// iterator, pCur, pEnd: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged bsscript/ObjectBindPolicy_9bd620.h
// NavmeshArrayCount_11e6bc0, NavmeshHeapStorage_11e6bc0, NavmeshArray_11e6bc0, DoorPointer_11e6bc0: GUESS(low) STANDIN; BSTArrayBase, BSTArrayHeapAllocator, BSTArray and BSTSmartPointer with the members used here
// TriangleDoorCounts_11e6bc0, TriangleDoorCountEntry_11e6bc0, ScrapTable_11e6bc0, ScrapTableHeader_11e6bc0: GUESS(low) STANDIN; a BSTScrapHashMap from a triangle to a number
// RemoveClosedDoor, GetDoorID, Unk_01, RoundUpToPowerOfTwo, ClearEach, NoOpFunctor, Visitor, Traits, Entry, Base, GetAt, SetAt, Get, ClearFlag, kDoorTriangle, kNoTriangle, g_emptyChain20d3fe8: GUESS(low)
// data, capacity, size, ptr, held, unk00, a_buffer, a_to, a_from, a_count, a_itemSize, a_index, a_start, a_manager, a_reserved, a_key, a_value, a_entry, a_end, a_other, a_doorID, a_expected, a_number, a_visit, a_free, a_flag: GUESS(low)
// tail, moveCount, items, entry, tableEnd, found, bits, hash, left, previous: GUESS(low)
// GetOccupied, begin, end, GetThreadScrapHeap, CalculateSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTSmartPointer.h"
#include "unmapped/support/ScatterTableTraits_11e9100.h"

// A door as the path search sees it.
class BSPathingDoor_11e6bc0 : public CountedObject
{
public:
    ~BSPathingDoor_11e6bc0() override;        // 00
    virtual void          Unk_01();           // 01
    virtual std::uint32_t GetDoorID() const;  // 02
};
static_assert(sizeof(BSPathingDoor_11e6bc0) == 0x10, "BSPathingDoor_11e6bc0 size");

// Holds one reference to a door.
class DoorPointer_11e6bc0
{
public:
    ~DoorPointer_11e6bc0()
    {
        // The last owner deletes the door.
        BSPathingDoor_11e6bc0* held = ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    BSPathingDoor_11e6bc0* operator->() const { return ptr; }

private:
    BSPathingDoor_11e6bc0* ptr;  // 00
};
static_assert(sizeof(DoorPointer_11e6bc0) == 0x8, "DoorPointer_11e6bc0 size");

// A closed door and a triangle that it blocks.
struct BSNavmeshClosedDoorInfo_11e6bc0
{
    DoorPointer_11e6bc0 door;           // 00
    std::uint16_t       triangleIndex;  // 08
};
static_assert(sizeof(BSNavmeshClosedDoorInfo_11e6bc0) == 0x10, "BSNavmeshClosedDoorInfo_11e6bc0 size");

// The element count of an engine array.
class NavmeshArrayCount_11e6bc0
{
public:
    std::uint32_t QSize() const { return size; }

    // Moves elements inside the buffer.
    void MoveItems(void* a_buffer, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

protected:
    std::uint32_t size;  // 00
};

// The heap block of an engine array.
class NavmeshHeapStorage_11e6bc0
{
public:
    void* GetData() const { return data; }

private:
    void*         data;      // 00
    std::uint32_t capacity;  // 08
};
static_assert(sizeof(NavmeshHeapStorage_11e6bc0) == 0x10, "NavmeshHeapStorage_11e6bc0 size");

// An array in the game heap.
template <class T>
class NavmeshArray_11e6bc0 : public NavmeshHeapStorage_11e6bc0, public NavmeshArrayCount_11e6bc0
{
public:
    T& operator[](std::uint32_t a_index) { return static_cast<T*>(GetData())[a_index]; }

    // Removes elements by moving the last ones into the gap; the order is not kept.
    void RemoveFast(std::uint32_t a_index, std::uint32_t a_count)
    {
        const std::uint32_t tail = QSize() - a_index - a_count;
        const std::uint32_t moveCount = tail < a_count ? tail : a_count;
        DestructItems(a_index, a_count);
        MoveItems(GetData(), a_index, QSize() - moveCount, moveCount, sizeof(T));
        size -= a_count;
    }

private:
    // Destroys a run of elements.
    void DestructItems(std::uint32_t a_start, std::uint32_t a_count)
    {
        T* items = static_cast<T*>(GetData()) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            items[i].~T();
        }
    }
};

// Hands out the scratch heap of the calling thread. Written as a function of the manager: the shared MemoryManager.h does not declare this member.
ScrapHeap* GetThreadScrapHeap(MemoryManager* a_manager, std::uint32_t a_reserved);  // callee at 0xcdd7e0

using TriangleDoorCountEntry_11e6bc0 = ScatterTableTraits_11e9100::EntryType;

// The end of every chain of entries.
extern TriangleDoorCountEntry_11e6bc0 g_emptyChain20d3fe8;  // data at 0x20d3fe8

// A hash table whose entries come from the scratch heap of the calling thread.
template <class Traits>
class ScrapTable_11e6bc0 : public BSTScatterTable<Traits>
{
public:
    using Entry = typename Traits::EntryType;
    using Key = typename Traits::KeyType;
    using Value = typename Traits::ValueType;
    using Base = BSTScatterTable<Traits>;
    using Base::kStorage;
    using Base::pSentinel;
    using Base::uiFree;
    using Base::uiLastFree;
    using Base::uiSize;

    // Goes through the places in use.
    class iterator
    {
    public:
        iterator(Entry* a_entry, Entry* a_end) : pCur(a_entry), pEnd(a_end) {}

        iterator& operator++()
        {
            do {
                ++pCur;
            } while (pCur < pEnd && !pCur->pNext);
            return *this;
        }

        bool operator!=(const iterator& a_other) const { return pCur != a_other.pCur; }

        // Copies out the key and the value of the present place.
        void Get(Key& a_key, Value& a_value) const
        {
            if (pCur) {
                a_key = pCur->Key;
                a_value = pCur->Value;
            }
        }

    private:
        Entry* pCur;  // 00
        Entry* pEnd;  // 08
    };

    // Makes room for a number of keys.
    explicit ScrapTable_11e6bc0(std::uint32_t a_expected)
    {
        uiSize = CalculateSize(a_expected);
        uiFree = uiSize;
        uiLastFree = uiSize;
        pSentinel = &g_emptyChain20d3fe8;
        kStorage.pHeap = GetThreadScrapHeap(&MemoryManager::Instance(), 0);
        kStorage.pTable = a_expected ? kStorage.Allocate(uiSize) : nullptr;
        if (a_expected && kStorage.pTable) {
            Entry* entry = kStorage.pTable;
            for (std::uint32_t left = uiSize; left; --left) {
                entry->pNext = nullptr;
                ++entry;
            }
        }
    }

    ~ScrapTable_11e6bc0();

    // Copies out the value of a key; false when the key is not there.
    bool GetAt(const Key& a_key, Value& a_value) const
    {
        const std::uint32_t hash = Base::HashOf(a_key);
        if (kStorage.pTable) {
            const Entry* entry = &kStorage.pTable[hash & (uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key == a_key) {
                        a_value = entry->Value;
                        return true;
                    }
                    entry = entry->pNext;
                } while (entry != pSentinel);
            }
        }
        return false;
    }

    // Stores the value under the key, over a value that is already there.
    void SetAt(const Key& a_key, const Value& a_value)
    {
        NoOpPreviousValueFunctor previous;
        this->SetAtImpl(a_key, a_value, previous);
    }

    // The first place in use.
    iterator begin() const
    {
        Entry* entry = nullptr;
        Entry* tableEnd = nullptr;
        if (kStorage.pTable) {
            tableEnd = kStorage.pTable + uiSize;
            entry = GetOccupied(kStorage.pTable, tableEnd);
        }
        return iterator(entry, tableEnd);
    }

    // The place behind the last one.
    iterator end() const
    {
        Entry* tableEnd = kStorage.pTable ? kStorage.pTable + uiSize : nullptr;
        return iterator(tableEnd, tableEnd);
    }

private:
    // Is shown each entry of a table that is emptied, and does nothing with it.
    // noexcept: the function is empty, and the compared exception data of the caller at 0x11e96d0 marks it as one that may not throw.
    static void NoOpFunctor(const Key& a_key, Value& a_value) noexcept;  // callee at 0x11e9c10

    // Shows every entry in use to the visitor and unlinks it, then gives the block back if asked to.
    template <class Visitor>
    void ClearEach(Visitor& a_visit, bool a_free)
    {
        Entry* entry = kStorage.pTable;
        if (entry) {
            std::uint32_t left = uiSize;
            while (left) {
                --left;
                if (entry->pNext) {
                    a_visit(entry->Key, entry->Value);
                    entry->pNext = nullptr;
                }
                ++entry;
            }
            if (a_free) {
                kStorage.Free(kStorage.pTable);
                uiSize = 0;
                kStorage.pTable = nullptr;
            }
        } else {
            uiSize = 0;
        }
        uiFree = uiSize;
        uiLastFree = uiSize;
    }

    // The smallest power of two that is not below a number.
    static std::uint32_t RoundUpToPowerOfTwo(std::uint32_t a_number)
    {
        std::uint32_t size = 1;
        std::uint32_t bits = 31;
        while (size < a_number && bits--) {
            size <<= 1;
        }
        return size;
    }

    // The number of places for a number of keys; none for an empty table.
    static std::uint32_t CalculateSize(std::uint32_t a_expected)
    {
        return a_expected ? RoundUpToPowerOfTwo(a_expected) : 0;
    }

    // The first place in use from the given one on, or the end of the table.
    static Entry* GetOccupied(Entry* a_entry, const Entry* a_end)
    {
        bool   found = false;
        Entry* entry = a_entry;
        while (!found && entry < a_end) {
            if (entry->pNext) {
                found = true;
            } else {
                ++entry;
            }
        }
        return entry;
    }
};

template <class Traits>
ScrapTable_11e6bc0<Traits>::~ScrapTable_11e6bc0()
{
    ClearEach(NoOpFunctor, true);
}

// The word in front of a table.
struct ScrapTableHeader_11e6bc0
{
    std::uint64_t unk00;  // 00
};

// Counts doors by triangle.
class TriangleDoorCounts_11e6bc0 : public ScrapTableHeader_11e6bc0, public ScrapTable_11e6bc0<ScatterTableTraits_11e9100>
{
public:
    explicit TriangleDoorCounts_11e6bc0(std::uint32_t a_expected) : ScrapTable_11e6bc0<ScatterTableTraits_11e9100>(a_expected) {}
};
static_assert(sizeof(TriangleDoorCounts_11e6bc0) == 0x30, "TriangleDoorCounts_11e6bc0 size");

// A walkable triangle.
struct BSNavmeshTriangle_11e6bc0
{
    // Set on every triangle that a door stands on.
    static constexpr std::uint32_t kDoorTriangle = 0x1000;
    // The index that stands for no triangle.
    static constexpr std::uint16_t kNoTriangle = 0xFFFF;

    void ClearFlag(std::uint32_t a_flag) { triangleFlags &= ~a_flag; }

    std::uint16_t vertices[3];    // 00
    std::uint16_t triangles[3];   // 06
    std::uint32_t triangleFlags;  // 0C
};
static_assert(sizeof(BSNavmeshTriangle_11e6bc0) == 0x10, "BSNavmeshTriangle_11e6bc0 size");

struct BSNavmeshVertex_11e6bc0;
struct BSNavmeshEdgeExtraInfo_11e6bc0;
struct BSNavmeshTriangleDoorPortal_11e6bc0;

// The walkable surface of a cell. Partial view: the members up to the closed doors.
class BSNavmesh_11e6bc0 : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh_11e6bc0();  // 00

    // Forgets a closed door and unmarks the triangles that no other closed door stands on.
    bool RemoveClosedDoor(std::uint32_t a_doorID);  // compared: 0x11e6bc0

    NavmeshArray_11e6bc0<BSNavmeshVertex_11e6bc0>             vertices;       // 10
    NavmeshArray_11e6bc0<BSNavmeshTriangle_11e6bc0>           triangles;      // 28
    NavmeshArray_11e6bc0<BSNavmeshEdgeExtraInfo_11e6bc0>      extraEdgeInfo;  // 40
    NavmeshArray_11e6bc0<BSNavmeshTriangleDoorPortal_11e6bc0> doorPortals;    // 58
    NavmeshArray_11e6bc0<BSNavmeshClosedDoorInfo_11e6bc0>     closedDoors;    // 70
};
static_assert(offsetof(BSNavmesh_11e6bc0, triangles) == 0x28, "BSNavmesh_11e6bc0::triangles offset");
static_assert(offsetof(BSNavmesh_11e6bc0, closedDoors) == 0x70, "BSNavmesh_11e6bc0::closedDoors offset");
