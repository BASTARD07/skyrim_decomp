// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; the array helpers follow the solved units named under "Adapted bodies".
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_6_f4_mbstarray-nipoint3copy.cpp:82
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1416b0000_1_o2_mhkmasktocmpfdat142dc0960.cpp:46 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_7_f4_mbsscraparray-bstarray.cpp:85 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSTArray::ReserveAdditional, from reconstruction/unmapped/represented/BSTArrayReserve.cpp; BSTArray::Add and the allocator functor, from reconstruction/bsshader/BSImagespaceShader_14f43e0.h.
// BSFurnitureMarkerNode, BSFurnitureMarker, markers, offset, heading, animationType, entryProperties, NiExtraData, name, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MarkerUse, use: GUESS(low); as in gamebryo/nimain/MarkerArray_ff1590.h, the two flag words are copied as one
// NiExtraData::CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFurnitureMarkerNode::CopyMembers: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: EXE_RTTI
// IAllocatorFunctor, Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Add, AddUninitialized: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ReserveAdditional: GUESS(low) STANDIN; as in unmapped/represented/BSTArrayReserve.h
// pBuffer, iAllocSize, iSize, pAllocator, Reserve, kNotFound: GUESS(low); as in bsshader/BSImagespaceShader_14f43e0.h
// a_dest, a_item, a_index, a_count, a_allocator, a_allocSize, a_newSize, a_itemSize, a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_rhs, refCount, unk04, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// The index an array add returns when there is no room.
constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

struct NiPoint3
{
    // Copies component by component.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// How an actor uses the marker: the animation and the sides it may enter from.
struct MarkerUse
{
    std::uint16_t animationType;    // 00
    std::uint16_t entryProperties;  // 02
};

// One place where an actor can use a piece of furniture.
struct BSFurnitureMarker
{
    NiPoint3  offset;   // 00
    float     heading;  // 0C
    MarkerUse use;      // 10
};
static_assert(sizeof(BSFurnitureMarker) == 0x14, "BSFurnitureMarker size");

// The element count of an engine array and its growth steps.
class BSTArrayBase
{
public:
    // How a growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;
        virtual void Deallocate() const = 0;
        // Nothing to release.
        virtual ~IAllocatorFunctor() {}
    };

    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);  // callee at 0xce0a20
    void Reserve(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_newSize, std::uint32_t a_itemSize);  // callee at 0xce0c10

    std::uint32_t iSize;  // 00
    std::uint32_t unk04;  // 04
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    void*         pBuffer;     // 00
    std::uint32_t iAllocSize;  // 08
    std::uint32_t unk0C;       // 0C
};

// Forwards a growth step's calls to one allocator.
template <class A>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Remembers the allocator to forward to.
    explicit BSTArrayAllocatorFunctor(A* a_allocator) : pAllocator(a_allocator) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    A* pAllocator;  // 08
};

// An engine array on the heap.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // The element at an index.
    const T& operator[](std::uint32_t a_index) const { return static_cast<const T*>(pBuffer)[a_index]; }

    // Makes room for that many more elements.
    void ReserveAdditional(std::uint32_t a_count)
    {
        const std::uint32_t used = iSize;
        const std::uint32_t capacity = iAllocSize;
        const std::uint32_t needed = used + a_count;
        if (needed > capacity) {
            Reserve(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), capacity, needed, sizeof(T));
        }
    }

    // Appends a copy; an array that cannot grow stays as it is.
    void Add(const T& a_item)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), iAllocSize, sizeof(T));
        if (index != kNotFound) {
            new (static_cast<T*>(pBuffer) + index) T(a_item);
        }
    }
};
static_assert(sizeof(BSTArray<BSFurnitureMarker>) == 0x18, "BSTArray size");

// Partial view of a node's extra data.
class NiExtraData
{
public:
    virtual ~NiExtraData();  // 00

    void CopyMembers(NiExtraData* a_dest);  // callee at 0xef9840

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
    const char*   name;      // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

// The markers of a piece of furniture.
class BSFurnitureMarkerNode : public NiExtraData
{
public:
    void CopyMembers(BSFurnitureMarkerNode* a_dest);  // compared: 0xff0ec0

    BSTArray<BSFurnitureMarker> markers;  // 18
};
static_assert(offsetof(BSFurnitureMarkerNode, markers) == 0x18, "markers offset");
