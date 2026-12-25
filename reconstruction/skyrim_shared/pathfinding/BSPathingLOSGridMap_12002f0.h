// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling decompilations, only as names and places the origin check reports).
// Code origin: original reconstruction from the pinned image listing, except the helpers named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14124b860.cpp:63 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402f0000_7_f4.cpp:260 resembles BSNavmesh::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402f0000_7_f4.cpp:261 resembles BSNavmesh::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_5_f4_mbsscraparray-bstarray.cpp:94 resembles BSScrapArray::~BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:68 resembles BSScrapArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: the BSScrapArray and BSTSmartPointer helpers follow the solved Pathing_11b94c0.h and CommonLibSSE-NG BSTArray.h and BSTSmartPointer.h
// BSPathingLOSGridMap: CRASHLOGGER_PDB(59818@2026.10.24); partial view
// BSPathingLOSGrid: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingCellManager: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); partial view, later slots left out
// GetExteriorCellWidth, GetPathingCell, IsCloseTo, FindPotentialNavmeshesForLocation1, FindPotentialNavmeshesForLocation2: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// FindConnectedNavmeshesForLocation3, FindConnectedNavmeshesForLocation4, FindConnectedNavmeshesForLocation5: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// a_radius, a_navMeshesOut, a_hintCell, a_cellOut, a_loc1, a_cell1, a_loc2, a_cell2, a_tolerance: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingLocation, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, BSNavmeshInfo, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation::location: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmesh: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// QNavmeshID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer, BSTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _ptr, IncRef, DecRef, operator->, operator[]: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArrayAllocator, BSTArrayBase, ScrapHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArray: STANDIN GUESS(low); CommonLibSSE-NG has the name as an alias of its BSTArray
// _allocator, _data, _capacity, _size, size, a_pos, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArrayAllocator::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// LOSGridTable, LOSGridTable::Entry: GUESS(low) STANDIN
// Entry::key, Entry::value, Entry::next, unk00, capacity, freeCount, lastFree, sentinel, unk18, entries, Function12022c0, a_key, a_value, a_replaced: GUESS(low)
// Function12002f0, Function1200410, Function1200530, Function1200fc0, Function12010e0, g_instance31eccb8: GUESS(low)
// BSPathingLOSGridMap::location, BSPathingLOSGridMap::radius, BSPathingLOSGridMap::lock, grids, refCount, unk08, unk0C, unk2C, unk38, unk3C, unk74, unk84: GUESS(low)
// a_location, a_stream, a_navMeshes, held, item, count, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSReadWriteLock.h"

class BSNavmeshInfo;
class BSPathingCell;
class BSPathingLOSGrid;
class BSPathingStreamWrite;
class ScrapHeap;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A shared pointer that counts its references in the object.
template <class T>
class BSTSmartPointer
{
public:
    // Takes a reference of its own.
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : _ptr(a_rhs._ptr)
    {
        if (_ptr) {
            _ptr->IncRef();
        }
    }

    // Gives its reference back.
    ~BSTSmartPointer()
    {
        T* const held = _ptr;
        if (held != nullptr && held->DecRef() == 0) {
            delete held;
        }
    }

    // The object itself.
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

class BSNavmesh
{
public:
    virtual ~BSNavmesh();                    // 00
    virtual std::uint32_t QNavmeshID() = 0;  // 01

    // Threads share the object, so its count changes atomically.
    void IncRef() { _InterlockedIncrement(&refCount); }

    // Threads share the object, so its count changes atomically.
    long DecRef() { return _InterlockedDecrement(&refCount); }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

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

    // How many elements there are.
    std::uint32_t size() const { return _size; }

    std::uint32_t _size;  // 00
};

// A scratch array whose elements have destructors.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Starts out empty.
    BSScrapArray() {}

    // Destroys the elements in order, then gives the storage back.
    ~BSScrapArray()
    {
        if (_data) {
            const std::uint32_t count = _size;
            T* item = static_cast<T*>(_data);
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            Deallocate();
            _size = 0;
        }
    }

    // One element of the array.
    T& operator[](std::uint32_t a_pos) { return static_cast<T*>(_data)[a_pos]; }
};

class BSPathingLocation
{
public:
    BSPathingLocation& operator=(const BSPathingLocation& a_rhs);  // callee at 0x11b6ae0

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

class BSPathingCellManager
{
public:
    virtual float GetExteriorCellWidth() const = 0;  // 00
    virtual bool GetPathingCell(const NiPoint3& a_location, const BSTSmartPointer<BSPathingCell>& a_hintCell, BSTSmartPointer<BSPathingCell>& a_cellOut) = 0;  // 01
    virtual bool IsCloseTo(const NiPoint3& a_loc1, const BSTSmartPointer<BSPathingCell>& a_cell1, const NiPoint3& a_loc2, const BSTSmartPointer<BSPathingCell>& a_cell2, float a_tolerance) = 0;  // 02
    virtual void FindPotentialNavmeshesForLocation1(BSPathingLocation& a_location, float a_radius, BSScrapArray<BSTSmartPointer<BSNavmesh>>& a_navMeshesOut) = 0;  // 03
    virtual void FindPotentialNavmeshesForLocation2(BSPathingLocation& a_location, float a_radius, void* a_navMeshesOut) = 0;  // 04
    virtual void FindConnectedNavmeshesForLocation3(BSPathingLocation& a_location, float a_radius, void* a_navMeshesOut) = 0;  // 05
    virtual void FindConnectedNavmeshesForLocation4(BSPathingLocation& a_location, float a_radius, void* a_navMeshesOut) = 0;  // 06
    virtual void FindConnectedNavmeshesForLocation5(BSPathingLocation& a_location, float a_radius, BSScrapArray<BSTSmartPointer<BSNavmesh>>& a_navMeshesOut) = 0;  // 07
};

extern BSPathingCellManager* g_instance31eccb8;  // rva: 0x31eccb8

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

    bool Function12022c0(const std::uint32_t& a_key, BSPathingLOSGrid* const& a_value, bool* a_replaced);  // callee at 0x12022c0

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

    void Function12002f0(const BSPathingLocation& a_location, float a_radius);     // compared: 0x12002f0
    void Function1200410();                                                        // callee at 0x1200410
    void Function1200530();                                                        // compared: 0x1200530
    void Function1200fc0(BSPathingStreamWrite* a_stream);                          // compared: 0x1200fc0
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
