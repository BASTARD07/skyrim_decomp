// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling decompilations, only as names and places the origin check reports).
// Code origin: original reconstruction from the pinned image listing, except the BSScrapArray, visitor base and result declarations, which follow solved units (see the .cpp); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:33 resembles BSScrapArray::BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:37 resembles BSScrapArray::~BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Pathing: STANDIN EXE_RTTI
// a_location, a_radius: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::InitialReserve, BSScrapArrayAllocator::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScrapArrayAllocator, BSTArrayBase, ScrapHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArray: STANDIN GUESS(low); CommonLibSSE-NG has the name as an alias of its BSTArray
// _allocator, _data, _capacity, _size, size, capacity, empty, clear: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAllocatorFunctor, IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate, a_num, a_elemSize, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount, a_count: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocatorFunctor: EXE_RTTI
// Result1abca28: STANDIN GUESS(low); named as in Pathing_11b9c10.h, whose walk uses the same callback; that the items here are of that type is a guess from their size
// BSPathing::EdgeFoundVisitor, SortIntersectingEdgesFunctor: EXE_RTTI; named as in SortIntersectingEdgesFunctor_11c4c80.h, whose destructor the target runs on this object
// ReserveMore, Function11b9d40, Function11c4560, Functionce0c10, kPathingMemContext, kReservedItems, kReservedResults, a_visitor, a_arg5, a_arg6, a_results, a_functor, a_allocator, a_capacity, a_wanted, allocator: GUESS(low)
// unk00, unk08, unk0C, unk10, unk14, unk18, unk3C, unk40, results, location, radiusSquared: GUESS(low)
// TriangleFilter11be740, NavmeshPointer11be740, NavmeshPointer11be740::navmesh, a_navmesh, a_filter: GUESS(low); as in the solved unit Pathing_11be740.h
#pragma once

#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "unmapped/wrappers/FreeFunction_11c6fd0.h"

class ScrapHeap;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// guess: what the walk found; nothing here reads or copies what lies at 0C and 14.
struct Result1abca28
{
    void* unk00;          // 00
    std::uint16_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    NiPoint3 unk18;       // 18
};
static_assert(sizeof(Result1abca28) == 0x28, "Result1abca28 size");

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
    void Functionce0c10(IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_wanted, std::uint32_t a_elemSize);

    std::uint32_t _size;  // 00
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

// A scratch array whose elements need no destructor of their own.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Starts out empty with room for a number of items.
    explicit BSScrapArray(std::uint32_t a_count)
    {
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
        InitialReserve(functor, a_count, sizeof(T));
    }

    // Gives the storage back.
    ~BSScrapArray()
    {
        if (_data) {
            Deallocate();
            _size = 0;
        }
    }

    // The number of items.
    std::uint32_t size() const { return _size; }

    // The number of items there is room for.
    std::uint32_t capacity() const { return _capacity; }

    // Tells whether there are no items.
    bool empty() const { return _size == 0; }

    // Drops the items and keeps the storage.
    void clear()
    {
        if (_data) {
            _size = 0;
        }
    }

    // guess: makes room for a number of items on top of those already held.
    void ReserveMore(std::uint32_t a_count)
    {
        if (size() + a_count > capacity()) {
            BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
            Functionce0c10(functor, capacity(), size() + a_count, sizeof(T));
        }
    }
};

class BSPathing
{
public:
    // guess: what the walk calls back; its callee also takes the visitor of Pathing_11b9c10.
    struct EdgeFoundVisitor
    {
    public:
        // Nothing to release.
        virtual ~EdgeFoundVisitor() {}
    };
};

// guess: collects every result within a radius of a point.
struct SortIntersectingEdgesFunctor : public BSPathing::EdgeFoundVisitor
{
public:
    // Empties the result array and makes room in it.
    SortIntersectingEdgesFunctor(const NiPoint3& a_location, float a_radius, float a_arg5, float a_arg6, BSScrapArray<Result1abca28>& a_results) :
        unk08(kReservedItems), results(a_results), location(a_location), radiusSquared(a_radius * a_radius), unk3C(a_arg5), unk40(a_arg6)
    {
        results.clear();
        results.ReserveMore(kReservedResults);
    }

    // Only the members have something to release.
    ~SortIntersectingEdgesFunctor() override {}

    // guess: room asked for in each array
    static constexpr std::uint32_t kReservedItems = 10;
    static constexpr std::uint32_t kReservedResults = 10;

    BSScrapArray<std::uint32_t> unk08;     // 08
    BSScrapArray<Result1abca28>& results;  // 28
    const NiPoint3& location;              // 30
    float radiusSquared;                   // 38
    float unk3C;                           // 3C
    float unk40;                           // 40
};
static_assert(sizeof(SortIntersectingEdgesFunctor) == 0x48, "SortIntersectingEdgesFunctor size");

// The test the walks take; it gets two unused pointers, an index and the table to look in.
using TriangleFilter11be740 = bool (*)(void*, void*, std::int32_t, const Table11c6fd0*);

// guess: a smart pointer to the navmesh to search.
struct NavmeshPointer11be740
{
    void* navmesh;  // 00
};

bool Function11c4560(TriangleFilter11be740 a_filter, const NavmeshPointer11be740& a_navmesh, const NiPoint3& a_location, float a_radius, BSPathing::EdgeFoundVisitor& a_visitor);

class Pathing
{
public:
    bool Function11b9d40(const NavmeshPointer11be740& a_navmesh, const NiPoint3& a_location, float a_radius, float a_arg5, float a_arg6, BSScrapArray<Result1abca28>& a_results);  // compared: 0x11b9d40
};
