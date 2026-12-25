// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing; sibling decompilations, only as names and places the origin check reports).
// Code origin: original reconstruction from the pinned image listing, except the engine heap helper and the smart pointer, which follow solved units; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140375120.cpp:301 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14124b860.cpp:63 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_b_f4_mbstarray.cpp:92 resembles BSPathingLOSGrid::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSPathingLOSGrid::operator new follows skyrim_shared/pathfinding/PathingCell_4dfe60.h; BSTSmartPointer::~BSTSmartPointer follows skyrim_shared/pathfinding/Pathing_11b94c0.h
// BSPathingLOSGridMap, BSPathingLOSGrid: CRASHLOGGER_PDB(59818@2026.10.24); partial views
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingLocation, BSPathingLocation::location, navMeshInfoArray, pathingCell, triangle, flags, clientData, BSNavmeshInfo, navMeshID, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24)
// navMeshInfo: CRASHLOGGER_PDB(59818@2026.10.24); the member of BSPathingLocation; the same name on BSPathingLOSGrid is a guess from the calls on it
// BSTSmartPointer, BSTArray, BSTArrayHeapAllocator, BSTArrayBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _ptr, operator->, IncRef, DecRef, _data, _capacity, _size, size, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LOSGridTable, LOSGridTable::Entry: GUESS(low) STANDIN
// Entry::key, Entry::value, Entry::next, capacity, freeCount, lastFree, sentinel, entries, a_key, a_value: GUESS(low)
// grids, BSPathingLOSGridMap::location, radius, lock, refCount, cells, unk*, held: GUESS(low)
// operator[], a_pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingLOSGridCell: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// BSPathingStreamRead, BSPathingStreamRead::Read: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); label as in the solved unit BSPathingNode_1203e70.h
// Unk_02, Unk_03, ReadUInt32, BSPathingLocation::Read, BSPathingLOSGrid::Read, LOSGridTable::Read, Clear, Insert, Function12022c0, Function1202840, Function1200e20: GUESS(low)
// a_stream, a_entry, a_replaced, a_size, entry, remaining, replaced, count, i, navMeshID, grid: GUESS(low); BSNavmeshInfo is declared only
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSReadWriteLock.h"
#include "bscore/MemoryManager.h"

class BSNavmeshInfo;
class BSPathingCell;
class BSPathingLOSGrid;
class BSPathingLOSGridCell;

// The element count of an engine array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t _size;  // 00
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// An engine array on the engine heap.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Starts out empty.
    BSTArray() {}
    ~BSTArray();

    // How many elements the array holds.
    std::uint32_t size() const { return _size; }

    // Reads one element.
    const T& operator[](std::uint32_t a_pos) const { return static_cast<const T*>(_data)[a_pos]; }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");


class BSPathingStreamRead
{
public:
    virtual ~BSPathingStreamRead();                   // 00
    virtual bool Read(float& a_value);                // 01
    virtual void Unk_02();                            // 02
    virtual void Unk_03();                            // 03
    virtual void ReadUInt32(std::uint32_t& a_value);  // 04
};

// A shared pointer that counts its references in the object.
template <class T>
class BSTSmartPointer
{
public:
    // Starts without an object.
    BSTSmartPointer() : _ptr(nullptr) {}

    // Takes a reference of its own.
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : _ptr(a_rhs._ptr)
    {
        if (_ptr) {
            _ptr->IncRef();
        }
    }

    // Gives its reference back; the last one frees the object.
    ~BSTSmartPointer()
    {
        T* const held = _ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    // Reaches the object held.
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class BSPathingLocation
{
public:
    void Read(BSPathingStreamRead* a_stream);  // callee at 0x11b81e0

    NiPoint3                       location;          // 00
    std::uint32_t                  unk0C;             // 0C
    BSNavmeshInfo*                 navMeshInfo;       // 10
    void*                          navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell> pathingCell;       // 20
    std::uint16_t                  triangle;          // 28
    std::uint8_t                   flags;             // 2A
    std::uint8_t                   clientData;        // 2B
    std::uint32_t                  unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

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

    virtual ~BSPathingLOSGrid();                       // 00
    virtual void Read(BSPathingStreamRead* a_stream);  // 01

    BSTArray<BSPathingLOSGridCell*> cells;        // 08; the grid owns its cells
    BSNavmeshInfo*                  navMeshInfo;  // 20
};
static_assert(sizeof(BSPathingLOSGrid) == 0x28, "BSPathingLOSGrid size");

struct CRC32Calculator
{
    // Hashes one 32 bit word.
    static void SizeOf32(std::uint32_t& a_crc, std::uint32_t a_data);  // callee at 0xce2570
};

// A chained hash table from the ID of a navmesh to its grid. The last entry of a chain points at the sentinel.
class LOSGridTable
{
public:
    struct Entry
    {
        std::uint32_t     key;    // 00
        BSPathingLOSGrid* value;  // 08
        Entry*            next;   // 10; null while the entry is free
    };
    static_assert(sizeof(Entry) == 0x18, "LOSGridTable::Entry size");

    // guess: destroys the content of a slot, so it is noexcept as destructors are by default.
    static void Function1202840(Entry* a_entry, BSPathingLOSGrid** a_value) noexcept;  // callee at 0x1202840

    // Empties every used slot, then counts all slots as free again.
    void Clear()
    {
        if (entries) {
            Entry* entry = entries;
            std::uint32_t remaining = capacity;
            while (remaining--) {
                if (entry->next) {
                    Function1202840(entry, &entry->value);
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
    Entry*        sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};
static_assert(sizeof(LOSGridTable) == 0x28, "LOSGridTable size");

// Keeps a line-of-sight grid for each navmesh around a location.
class BSPathingLOSGridMap
{
public:
    virtual ~BSPathingLOSGridMap();  // 00

    void Function1200e20(BSPathingStreamRead* a_stream);  // compared: 0x1200e20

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
