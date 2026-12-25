// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing; a name from the sibling fo4-private, through a solved unit; sibling symbol map, for one name).
// Code origin: original reconstruction from the pinned image listing, except the smart pointer, the scratch array and the table iterator, which follow solved units; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (BSTArray::Add, by way of the solved unit bscore/BSTArray_3aa130.h; the file itself was not used)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140375120.cpp:301 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:33 resembles BSScrapArray::BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_5_f4_mbsscraparray-bstarray.cpp:94 resembles BSScrapArray::~BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d60000_9_f4_mbstarray-nipoint3.cpp:55 resembles BSScrapArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402f0000_7_f4.cpp:260 resembles BSNavmesh::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402f0000_7_f4.cpp:261 resembles BSNavmesh::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14124b860.cpp:63 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_a_f4.cpp:79 resembles Iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSTSmartPointer::~BSTSmartPointer and BSScrapArray::~BSScrapArray follow Pathing_11b94c0.h; the BSScrapArray constructor and the allocator functor Pathing_4dac70.h; BSScrapArray::Add the solved bscore/BSTArray_3aa130.h, which adapted it from fo4-private (author-permission); LOSGridTable::Iterator, begin and end skyrim/ai/combat/CombatBehaviorTreeManager_874660.h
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
// GetNavMesh: SYMBOLS(tesv-2013-map); as in the solved unit unmapped/support/FreeFunction_4dd310.h
// BSScrapArrayAllocator, ScrapHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArray: STANDIN GUESS(low); CommonLibSSE-NG has the name as an alias of its BSTArray
// _allocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArrayAllocator::Deallocate, InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24)
// IAllocatorFunctor, IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate, a_num, a_elemSize, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocatorFunctor: EXE_RTTI
// Add, AddUninitialized: SIBLING(fo4-private@1b765c70, author-permission); by way of bscore/BSTArray_3aa130.h
// BSPathingLOSMap: CRASHLOGGER_PDB(59818@2026.10.24); that the argument is this class is a guess from the neighbouring functions
// BSPathingLOSGridCell: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// Iterator, cur, endPtr, a_cur, a_end, begin, end, GetValue, found, result: GUESS(low)
// Function1200650, Function1202cb0, Function12014f0, a_losMap, a_navMeshes, a_navMesh, navMeshes, navMesh, grid, it: GUESS(low)
// allocator, a_allocator, a_functor, a_capacity, a_count, a_item, item, index, count, i, functor, kNoRoom: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "bscore/BSReadWriteLock.h"

class BSNavmeshInfo;
class BSPathingCell;
class BSPathingLOSGrid;
class BSPathingLOSGridCell;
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

// A scratch array whose elements have destructors.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    static constexpr std::uint32_t kNoRoom = 0xFFFFFFFF;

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
    // Hands out the loaded navmesh; false when it is not loaded.
    bool GetNavMesh(BSTSmartPointer<BSNavmesh>& a_navMesh) const;  // callee at 0x11eaa10

    std::uint32_t navMeshID;  // 00
};

// guess: the line-of-sight data that the grids hand their content to.
class BSPathingLOSMap
{
public:
    void Function1202cb0(BSScrapArray<BSTSmartPointer<BSNavmesh>>& a_navMeshes);  // callee at 0x1202cb0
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
    virtual ~BSPathingLOSGrid();  // 00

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

    bool Function1200650(const BSTSmartPointer<BSPathingLOSMap>& a_losMap);  // compared: 0x1200650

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
