// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing; a name from the sibling fo4-private, through a solved unit; sibling symbol map, for one name; sibling decompilations, only as names and places the origin check reports).
// Code origin: original reconstruction from the pinned image listing, except the bodies named under Adapted bodies, which follow other units of this project and CommonLibSSE-NG; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (BSTArray::Add, by way of the solved unit bscore/BSTArray_3aa130.h; the file itself was not used)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementPlannerAgentWarp.cpp:110 (the name BSPathingLocation::Write, by way of the solved unit skyrim/ai/movement/MovementPlannerAgentWarp_7a9dd0.h; the file itself was not used)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14124b860.cpp:63 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14009bfa0.cpp:539 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:33 resembles BSScrapArray::BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_5_f4_mbsscraparray-bstarray.cpp:94 resembles BSScrapArray::~BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:68 resembles BSScrapArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d60000_9_f4_mbstarray-nipoint3.cpp:55 resembles BSScrapArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402f0000_7_f4.cpp:260 resembles BSNavmesh::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402f0000_7_f4.cpp:261 resembles BSNavmesh::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_b_f4_mbstarray.cpp:92 resembles BSPathingLOSGrid::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_a_f4.cpp:79 resembles Iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: the BSTSmartPointer and BSScrapArray destructors follow Pathing_11b94c0.h; the counting BSScrapArray constructor and the allocator functor Pathing_4dac70.h; the array accessors bscore/BSTArray.h; BSScrapArray::Add bscore/BSTArray_3aa130.h, which adapted it from fo4-private (author-permission); BSPathingLOSGrid::operator new PathingCell_4dfe60.h; LOSGridTable::Iterator, begin and end skyrim/ai/combat/CombatBehaviorTreeManager_874660.h; LOSGridTable::Find has the walk of the one in bsscript/BSTScatterTableBase_9bad10.h
// BSPathingLOSGridMap, BSPathingLOSGrid, BSPathingLOSGrid::Func2_1410ED660: CRASHLOGGER_PDB(59818@2026.10.24); partial views
// BSPathingLOSGridCell, BSPathingLOSMap: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingLocation, BSPathingLocation::location, BSPathingLocation::navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, BSNavmeshInfo, navMeshID, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation::Write: SIBLING(fo4-private@1b765c70, author-permission); as in the solved unit skyrim/ai/movement/MovementPlannerAgentWarp_7a9dd0.h
// BSPathingStreamRead: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the solved unit BSPathingNode_1203e70.h
// BSPathingStreamWrite: EXE_RTTI; declared only
// BSNavmesh: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// GetNavMesh: SYMBOLS(tesv-2013-map); as in the solved unit unmapped/support/FreeFunction_4dd310.h
// QNavmeshID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer, BSTArray, BSTArrayHeapAllocator, BSTArrayBase, BSScrapArrayAllocator, ScrapHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _ptr, IncRef, DecRef, operator->, operator[], _allocator, _data, _capacity, _size, size, a_pos, a_rhs, a_count: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArray: STANDIN GUESS(low); CommonLibSSE-NG has the name as an alias of its BSTArray
// BSScrapArrayAllocator::Deallocate, InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24)
// IAllocatorFunctor, IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate, a_num, a_elemSize, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocatorFunctor: EXE_RTTI
// Add, AddUninitialized: SIBLING(fo4-private@1b765c70, author-permission); by way of bscore/BSTArray_3aa130.h
// CRC32Calculator, SizeOf32: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_crc, a_data: GUESS(low)
// LOSGridTable, LOSGridTable::Entry: GUESS(low) STANDIN
// Entry::key, Entry::value, Entry::next, unk00, capacity, freeCount, lastFree, sentinel, unk18, entries, a_key, a_value: GUESS(low)
// Iterator, cur, endPtr, a_cur, a_end, begin, end, LOSGridTable::Iterator::Get, GetValue, Find, DestroyEntry, Clear, Insert, LOSGridTable::Read: GUESS(low)
// Unk_02, Unk_03, BSPathingStreamRead::Read, ReadUInt32, Resize, BSPathingLocation::Read, BSPathingLOSGrid::Read, Function11b6e50, Function11e71f0, Function12014f0, Function12022c0: GUESS(low)
// Function12002f0, Function1200410, Function1200530, Function1200650, Function1200c70, Function1200e20, Function1200fc0, Function12010e0: GUESS(low)
// grids, BSPathingLOSGridMap::location, radius, lock, refCount, cells, BSPathingLOSGrid::navMeshInfo, unk08, unk0C, unk2C, unk38, unk3C, unk74, unk84: GUESS(low)
// a_location, a_radius, a_stream, a_navMesh, a_navMeshes, a_triangle, a_cells, a_losMap, a_arg2, a_replaced, a_size, a_allocator, a_functor, a_capacity, a_item: GUESS(low)
// allocator, held, item, index, count, i, functor, kNoRoom, result, found, hash, entry, remaining, replaced, grid: GUESS(low)
// BSPathingCellManager: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); partial view, later slots left out
// GetExteriorCellWidth, GetPathingCell, IsCloseTo, FindPotentialNavmeshesForLocation1, FindPotentialNavmeshesForLocation2: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// FindConnectedNavmeshesForLocation3, FindConnectedNavmeshesForLocation4, FindConnectedNavmeshesForLocation5: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// a_navMeshesOut, a_hintCell, a_cellOut, a_loc1, a_cell1, a_loc2, a_cell2, a_tolerance: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// g_instance31eccb8, navMeshes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "bscore/BSReadWriteLock.h"
#include "bscore/MemoryManager.h"

class BSNavmeshInfo;
class BSPathingCell;
class BSPathingLOSGrid;
class BSPathingLOSGridCell;
class BSPathingLOSMap;
class BSPathingStreamWrite;
class ScrapHeap;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Reads single values from a stored state.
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

// The element count of an engine array.
class BSTArrayBase
{
public:
    // How the growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) = 0;
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
            std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) = 0;
        virtual void Deallocate() = 0;
        // Nothing to release.
        virtual ~IAllocatorFunctor() {}
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    bool InitialReserve(IAllocatorFunctor& a_functor, std::uint32_t a_count, std::uint32_t a_elemSize);  // callee at 0xce09f0
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);  // callee at 0xce0a20

    // How many elements the array holds.
    std::uint32_t size() const { return _size; }

    std::uint32_t _size;  // 00
};

// Hands the calls of the array base on to the storage of the array.
template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Remembers the storage to work on.
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) : allocator(a_allocator) {}

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) override;
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
        std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) override;
    void Deallocate() override;

    Allocator* allocator;  // 08
};

// An engine array on the engine heap.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Starts out empty.
    BSTArray() {}
    ~BSTArray();

    bool Resize(std::uint32_t a_count);  // callee at 0x4f3df0 for BSPathingLocation

    // One element of the array.
    T& operator[](std::uint32_t a_pos) { return static_cast<T*>(_data)[a_pos]; }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// An engine array on a scratch heap.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    static constexpr std::uint32_t kNoRoom = 0xFFFFFFFF;

    // Starts out empty.
    BSScrapArray() {}

    // Starts out empty with room for a number of elements.
    explicit BSScrapArray(std::uint32_t a_count)
    {
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
        InitialReserve(functor, a_count, sizeof(T));
    }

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

    // Appends a copy of an element; returns its index, or kNoRoom when there is no room.
    std::uint32_t Add(const T& a_item)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), _capacity, sizeof(T));
        if (index != kNoRoom) {
            T* item = static_cast<T*>(_data) + index;
            new (item) T(a_item);
        }
        return index;
    }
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

class BSNavmeshInfo
{
public:
    // Hands out the loaded navmesh; false when it is not loaded.
    bool GetNavMesh(BSTSmartPointer<BSNavmesh>& a_navMesh) const;  // callee at 0x11eaa10

    std::uint32_t navMeshID;  // 00
};

class BSPathingLocation
{
public:
    BSPathingLocation& operator=(const BSPathingLocation& a_rhs);  // callee at 0x11b6ae0

    // Hands out the navmesh of the location; false when there is none.
    bool Function11b6e50(BSTSmartPointer<BSNavmesh>& a_navMesh) const;  // callee at 0x11b6e50

    void Read(BSPathingStreamRead* a_stream);          // callee at 0x11b81e0
    void Write(BSPathingStreamWrite& a_stream) const;  // callee at 0x11b8320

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

    // Walks the used entries.
    struct Iterator
    {
        // Starts at an entry; a_end is the end of the entries.
        Iterator(Entry* a_cur, Entry* a_end) : cur(a_cur), endPtr(a_end) {}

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

        Entry* cur;     // 00
        Entry* endPtr;  // 08
    };

    // The first used entry.
    Iterator begin() const
    {
        Entry* cur = nullptr;
        Entry* endPtr = nullptr;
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
        Entry* endPtr = entries ? entries + capacity : nullptr;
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

    // guess: destroys the key and the value of a used slot.
    // noexcept: the solved body of 0x1202840 is empty, so it cannot throw, and 0x1200e20 has no state entry for the call; that the source said so here is a guess.
    static void DestroyEntry(const std::uint32_t& a_key, BSPathingLOSGrid* const& a_value) noexcept;  // callee at 0x1202840

    // Empties every used slot, then counts all slots as free again.
    void Clear()
    {
        if (entries) {
            Entry* entry = entries;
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
    bool Function1200650(const BSTSmartPointer<BSPathingLOSMap>& a_losMap);        // compared: 0x1200650
    bool Function1200c70(const BSPathingLocation& a_location, bool a_arg2);        // compared: 0x1200c70
    void Function1200e20(BSPathingStreamRead* a_stream);                           // compared: 0x1200e20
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

// The cell manager the map asks for the navmeshes near a location.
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
