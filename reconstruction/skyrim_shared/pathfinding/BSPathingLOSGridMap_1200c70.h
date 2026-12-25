// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing; sibling decompilations, only as names and places the origin check reports).
// Code origin: original reconstruction from the pinned image listing, except the smart pointer, the scratch array and the key lookup, which follow solved units; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140375120.cpp:301 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:37 resembles BSScrapArray::~BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:307 resembles BSScrapArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402f0000_7_f4.cpp:260 resembles BSNavmesh::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402f0000_7_f4.cpp:261 resembles BSNavmesh::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14124b860.cpp:63 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: the BSTSmartPointer and BSScrapArray helpers follow the solved units Pathing_11b94c0.h and bscore/BSTArray.h; LOSGridTable::Find has the walk of the one in bsscript/BSTScatterTableBase_9bad10.h
// BSPathingLOSGridMap, BSPathingLOSGrid: CRASHLOGGER_PDB(59818@2026.10.24); partial views
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingLocation, BSPathingLocation::location, navMeshInfoArray, pathingCell, triangle, flags, clientData, BSNavmeshInfo, navMeshID, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24)
// navMeshInfo: CRASHLOGGER_PDB(59818@2026.10.24); the member of BSPathingLocation; the same name on BSPathingLOSGrid is a guess from the calls on it
// BSTSmartPointer, BSTArray, BSTArrayHeapAllocator, BSTArrayBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _ptr, operator->, IncRef, DecRef, _data, _capacity, _size, size, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LOSGridTable, LOSGridTable::Entry: GUESS(low) STANDIN
// Entry::key, Entry::value, Entry::next, capacity, freeCount, lastFree, sentinel, entries, a_key, a_value: GUESS(low)
// grids, BSPathingLOSGridMap::location, radius, lock, refCount, cells, unk*, held: GUESS(low)
// BSNavmesh: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// QNavmeshID, operator[], a_pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArrayAllocator, ScrapHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArray: STANDIN GUESS(low); CommonLibSSE-NG has the name as an alias of its BSTArray
// _allocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArrayAllocator::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// CRC32Calculator, SizeOf32, a_crc, a_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingLOSGridCell: CRASHLOGGER_PDB(59818@2026.10.24); only the function called here
// Function1200c70, Function1202030, Function11b6e50, Function11e71f0, Find, hash, entry, kNoTriangle, grid, navMesh, result, cellCount, count, i: GUESS(low)
// a_location, a_arg2, a_navMesh, a_triangle, a_cells: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSReadWriteLock.h"

class BSNavmeshInfo;
class BSPathingCell;
class BSPathingLOSGrid;
class ScrapHeap;

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    // Starts out without storage.
    BSScrapArrayAllocator() : _allocator(nullptr), _data(nullptr), _capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    ScrapHeap*    _allocator;  // 00
    void*         _data;       // 08
    std::uint32_t _capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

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

// A scratch array whose elements need no destructor of their own.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Starts out empty.
    BSScrapArray() {}

    // Gives the storage back.
    ~BSScrapArray()
    {
        if (_data) {
            Deallocate();
            _size = 0;
        }
    }

    // How many elements the array holds.
    std::uint32_t size() const { return _size; }

    // Reads one element.
    const T& operator[](std::uint32_t a_pos) const { return static_cast<const T*>(_data)[a_pos]; }
};

class BSNavmesh
{
public:
    virtual ~BSNavmesh();                    // 00
    virtual std::uint32_t QNavmeshID() = 0;  // 01

    // guess: lists the grid cells that a triangle lies in.
    void Function11e71f0(std::uint16_t a_triangle, BSScrapArray<std::uint32_t>& a_cells) const;  // callee at 0x11e71f0

    // Threads share the object, so its count changes atomically.
    void IncRef() { _InterlockedIncrement(&refCount); }

    // Threads share the object, so its count changes atomically.
    long DecRef() { return _InterlockedDecrement(&refCount); }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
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

class BSNavmeshInfo
{
public:
    std::uint32_t navMeshID;  // 00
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
    // Hands out the navmesh of the location; false when there is none.
    bool Function11b6e50(BSTSmartPointer<BSNavmesh>& a_navMesh) const;  // callee at 0x11b6e50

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

class BSPathingLOSGridCell
{
public:
    bool Function1202030(const BSPathingLocation& a_location, bool a_arg2);  // callee at 0x1202030
};

class BSPathingLOSGrid
{
public:
    virtual ~BSPathingLOSGrid();  // 00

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

    // Copies out the value stored under a key; false when the key is not in the table.
    bool Find(std::uint32_t a_key, BSPathingLOSGrid*& a_value) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf32(hash, a_key);
        if (entries) {
            const Entry* entry = &entries[hash & (capacity - 1)];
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

    bool Function1200c70(const BSPathingLocation& a_location, bool a_arg2);  // compared: 0x1200c70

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
