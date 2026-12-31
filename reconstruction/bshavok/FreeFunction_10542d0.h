// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names; sibling symbol map; through the included merged headers, the sources named there, among them sibling decompilation bodies).
// Code origin: adapted: the classes and small bodies named below follow merged units of this project; the function is reconstructed from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: hkLifoAllocator::FastAlloc, hkLifoAllocator::FastFree, GetStackAllocator, GetBlockSize, FreeStack, hkLocalArray and hkpAgentNnEntry::GetOther, from the merged bshavok/bhkCharRigidBodyController_109b640.h
// Adapted bodies: RotateByInverse, from the merged bshavok/FreeFunction_104f570.h; ReadLock, from the merged bshavok/bhkSimpleShapePhantom_3ff900.h; hkBool::operator bool, run through the included bshavok/hkBool.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/hkBool.h:4 (CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/havok/hkBase_decl_hkclassenum.h:15 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141520000_8_o2.cpp:213 resembles GetStackAllocator (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007a0000_od.cpp:912 resembles hkLocalArray::hkLocalArray (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402f0000_f_f4.cpp:201 resembles hkLocalArray::hkLocalArray (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_7_o2.cpp:272 resembles hkLocalArray::~hkLocalArray (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:55158 resembles hkpShapeRayCastOutput::hkpShapeRayCastOutput (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// hkLifoAllocator, hkLifoAllocator::BlockFree, Implementation, impl, SlabSize, Cur, End, FirstNonLifoEnd, a_ptr, a_numBytes, a_numBytesIn: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); Cur and End point to bytes here
// hkpAgentNnEntry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only there
// hkpCollisionEntry::agentEntry, hkpCollisionEntry::partner, streamCommand, agentType, numContactPoints, hkpAgentNnEntry::size, agentIndexOnCollidable, contactMgr, collisionQualityIndex, forceCollideOntoPpu, nnTrackType, hkpAgentNnEntry::collidable: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpShapeRayCastInput, hkpShapeRayCastCollectorOutput, hkpShapeRayCastOutput, hkpWorldRayCastInput, hkpWorldRayCastOutput, bhkPickData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); as in the merged bshavok/bhkCharacterStateOnGround_10c82d0.h
// from, to, filterInfo, rayShapeCollectionFilter, normal, hitFraction, extraInfo, shapeKey, shapeKeys, shapeKeyIndex, rootCollidable, rayInput, rayOutput, enableShapeCollectionFilter: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpCollisionFilter, hkpCollidableCollidableFilter, hkpShapeCollectionFilter, hkpRayShapeCollectionFilter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only their base order is used
// hkpShape, hkpContactMgr: STANDIN EXE_RTTI; partial views
// hkpShape::CastRay: GUESS(low); as in the merged bshavok/hkpShape_b36930.h
// bhkCollisionFilter: STANDIN EXE_RTTI; partial view
// IsCollisionEnabled: GUESS(low); as in the merged bshavok/bhkCollisionFilter_107c690.h
// CopyCollisionEntries: GUESS(low); as in the merged bshavok/FreeFunction_c03870.h, which has another view of the entries
// g_collisionFilter21a3e00: GUESS(low); as in the merged bshavok/BhkContactCollector_105dd10.h
// TlsGetValue is the Windows API function of that name. Names of the included headers are labelled there.
// Function10542d0, ReadLock, lockKind, kRead, hkOwningArray, hkLocalArray, localMemory, localCapacity, hkpCollisionEntry, hkLifoAllocator::unk14, unk13, unk14, kInvalidShapeKey, Reset, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07: GUESS(low)
// AllocateFromNewSlab, FastAlloc, FastFree, GetStackAllocator, GetBlockSize, FreeStack, g_stackAllocatorSlot, GetOther, RotateByInverse, a_body, a_pickData, a_world, a_block, a_self, a_index, a_count, a_capacity, a_rotation, a_vector, a_infoA, a_infoB, a_input, a_output, a_collidable, a_entries: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/bhkWorld_109ae50.h"
#include "bshavok/hkArrayOps.h"
#include "bshavok/hkBool.h"
#include "bshavok/hkVector4.h"

class hkpContactMgr;

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

extern std::uint32_t g_stackAllocatorSlot;  // external: 0x325a844

// The allocator that every thread has for memory that is freed in reverse order; the members behind FirstNonLifoEnd are left out.
class hkLifoAllocator : public hkMemoryAllocator
{
public:
    class Implementation;

    void  BlockFree(void* a_ptr, int a_numBytesIn) override;  // 02, callee at 0xaa3430
    void* AllocateFromNewSlab(std::int32_t a_numBytes);       // callee at 0xaa31a0

    // Takes the next block of the slab, or one from a new slab when it does not fit.
    void* FastAlloc(std::int32_t a_numBytes)
    {
        char* const block = Cur;
        char* const next = block + a_numBytes;
        if (a_numBytes <= SlabSize && next <= End) {
            Cur = next;
            return block;
        }
        return AllocateFromNewSlab(a_numBytes);
    }

    // The most recent block goes back at once.
    void FastFree(void* a_block, std::int32_t a_numBytes)
    {
        const std::int32_t aligned = (a_numBytes + 15) & ~15;
        if (a_numBytes <= SlabSize && static_cast<char*>(a_block) + aligned == Cur && FirstNonLifoEnd != a_block) {
            Cur = static_cast<char*>(a_block);
        } else {
            // any other block takes the allocator's general way back
            hkLifoAllocator::BlockFree(a_block, aligned);
        }
    }

    Implementation* impl;             // 08
    std::int32_t    SlabSize;         // 10
    std::uint32_t   unk14;            // 14
    char*           Cur;              // 18
    char*           End;              // 20
    void*           FirstNonLifoEnd;  // 28
};
static_assert(offsetof(hkLifoAllocator, FirstNonLifoEnd) == 0x28, "hkLifoAllocator::FirstNonLifoEnd offset");

// The stack allocator of this thread.
inline hkLifoAllocator& GetStackAllocator()
{
    return *static_cast<hkLifoAllocator*>(TlsGetValue(g_stackAllocatorSlot));
}

// The size of a block with room for this many bytes; blocks are multiples of 128.
inline std::int32_t GetBlockSize(std::int32_t a_numBytes)
{
    return (a_numBytes + 127) & ~127;
}

// Gives an array's block back to the stack allocator of this thread.
template <class T>
inline void FreeStack(T* a_block, std::int32_t a_count)
{
    hkLifoAllocator& allocator = GetStackAllocator();
    allocator.FastFree(a_block, GetBlockSize(a_count * static_cast<std::int32_t>(sizeof(T))));
}

// A heap array that gives its storage back when it is destroyed.
template <class T>
class hkOwningArray : public hkHeapArray<T>
{
public:
    ~hkOwningArray() { this->ClearAndDeallocate(); }
};

// An array that starts in a block of the thread's stack allocator.
template <class T>
class hkLocalArray : public hkOwningArray<T>
{
public:
    explicit hkLocalArray(std::int32_t a_capacity) : localCapacity(a_capacity)
    {
        this->_data = static_cast<T*>(GetStackAllocator().FastAlloc(GetBlockSize(a_capacity * static_cast<std::int32_t>(sizeof(T)))));
        this->_capacityAndFlags = a_capacity | hkHeapArray<T>::kNotOwned;
        localMemory = this->_data;
    }

    ~hkLocalArray()
    {
        // an array that never outgrew its block is emptied before the block goes back
        if (localMemory == this->_data) {
            this->_size = 0;
        }
        FreeStack(localMemory, localCapacity);
    }

    T*           localMemory;    // 10
    std::int32_t localCapacity;  // 18
};

// The collision agent between two collidables.
struct hkpAgentNnEntry
{
    // The collidable on the other side of the contact.
    const hkpLinkedCollidable* GetOther(const hkpLinkedCollidable* a_self) const
    {
        const hkpLinkedCollidable* const first = collidable[0];
        const hkpLinkedCollidable* const second = collidable[1];
        return first == a_self ? second : first;
    }

    std::uint8_t               streamCommand;              // 00
    std::uint8_t               agentType;                  // 01
    std::uint8_t               numContactPoints;           // 02
    std::uint8_t               size;                       // 03
    std::uint16_t              agentIndexOnCollidable[2];  // 04
    hkpContactMgr*             contactMgr;                 // 08
    std::uint8_t               collisionQualityIndex;      // 10
    std::uint8_t               forceCollideOntoPpu;        // 11
    std::uint8_t               nnTrackType;                // 12
    std::uint8_t               unk13;                      // 13
    std::uint32_t              unk14;                      // 14
    const hkpLinkedCollidable* collidable[2];              // 18
};
static_assert(offsetof(hkpAgentNnEntry, collidable) == 0x18, "hkpAgentNnEntry::collidable offset");
static_assert(sizeof(hkpAgentNnEntry) == 0x28, "hkpAgentNnEntry size");

// One contact in a collidable's list.
struct hkpCollisionEntry
{
    hkpAgentNnEntry*           agentEntry;  // 00
    const hkpLinkedCollidable* partner;     // 08
};
static_assert(sizeof(hkpCollisionEntry) == 0x10, "hkpCollisionEntry size");

// Copies the contacts of a collidable.
void CopyCollisionEntries(const hkpLinkedCollidable& a_collidable, hkArray<hkpCollisionEntry>& a_entries);  // callee at 0xc03870

class bhkCollisionFilter;
extern bhkCollisionFilter* g_collisionFilter21a3e00;  // data at 0x21a3e00

// What the physics world uses to decide which bodies meet; only the question asked here.
class bhkCollisionFilter
{
public:
    bool IsCollisionEnabled(std::uint32_t a_infoA, std::uint32_t a_infoB) const;  // callee at 0x107c870
};

// The first filter interface of the world's collision filter.
class hkpCollidableCollidableFilter
{
public:
    virtual ~hkpCollidableCollidableFilter();
};

// The second filter interface.
class hkpShapeCollectionFilter
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual ~hkpShapeCollectionFilter();
};

// The filter interface that a ray cast takes.
class hkpRayShapeCollectionFilter
{
public:
    virtual void Slot00();  // 00
    virtual ~hkpRayShapeCollectionFilter();
};

// The world's collision filter.
class hkpCollisionFilter :
    public hkReferencedObject,
    public hkpCollidableCollidableFilter,
    public hkpShapeCollectionFilter,
    public hkpRayShapeCollectionFilter
{
};

// A ray in the space of a shape.
struct hkpShapeRayCastInput
{
    hkVector4                          from;                      // 00
    hkVector4                          to;                        // 10
    std::uint32_t                      filterInfo;                // 20
    const hkpRayShapeCollectionFilter* rayShapeCollectionFilter;  // 28
};
static_assert(sizeof(hkpShapeRayCastInput) == 0x30, "hkpShapeRayCastInput size");

// Where a ray meets a shape.
struct hkpShapeRayCastCollectorOutput
{
    __m128        normal;       // 00
    float         hitFraction;  // 10
    std::int32_t  extraInfo;    // 14
    std::uint32_t shapeKey;     // 18
};

// The closest hit on a shape, with the path of keys to the child that was hit.
struct hkpShapeRayCastOutput : public hkpShapeRayCastCollectorOutput
{
    static constexpr std::uint32_t kInvalidShapeKey = 0xFFFFFFFF;

    hkpShapeRayCastOutput() { Reset(); }

    // Forgets the hit: the whole length of the ray is left.
    void Reset()
    {
        hitFraction = 1.0f;
        extraInfo = -1;
        shapeKey = kInvalidShapeKey;
        shapeKeyIndex = 0;
        shapeKeys[0] = kInvalidShapeKey;
    }

    std::uint32_t shapeKeys[8];   // 20
    std::int32_t  shapeKeyIndex;  // 40
};
static_assert(sizeof(hkpShapeRayCastOutput) == 0x50, "hkpShapeRayCastOutput size");

// A ray through the world.
struct hkpWorldRayCastInput
{
    __m128        from;                         // 00
    __m128        to;                           // 10
    bool          enableShapeCollectionFilter;  // 20
    std::uint32_t filterInfo;                   // 24
};

// The hit in the world, with the body that was hit.
struct hkpWorldRayCastOutput : public hkpShapeRayCastOutput
{
    const hkpLinkedCollidable* rootCollidable;  // 50
};

// The engine's ray query, up to the result; the members behind it are left out.
struct bhkPickData
{
    hkpWorldRayCastInput  rayInput;   // 00
    hkpWorldRayCastOutput rayOutput;  // 30
};
static_assert(offsetof(bhkPickData, rayOutput) == 0x30, "bhkPickData::rayOutput offset");

// A physics shape; only the slot that casts a ray is named.
class hkpShape : public hkReferencedObject
{
public:
    virtual void   Slot01();
    virtual void   Slot02();
    virtual void   Slot03();
    virtual void   Slot04();
    virtual void   Slot05();
    virtual void   Slot06();
    virtual void   Slot07();
    virtual hkBool CastRay(const hkpShapeRayCastInput& a_input, hkpShapeRayCastOutput& a_output) const;  // 08
};

// Turns a vector by the inverse of a rotation, which is its transpose.
inline __m128 RotateByInverse(TransformData::Basis a_rotation, const __m128& a_vector)
{
    const __m128 low = _mm_unpacklo_ps(a_rotation.x, a_rotation.y);   // the x and y of the first two columns
    const __m128 high = _mm_unpackhi_ps(a_rotation.x, a_rotation.y);  // the z of the first two columns
    const __m128 third = _mm_shuffle_ps(high, a_rotation.z, 0xE4);    // the third row
    a_rotation.x = _mm_movelh_ps(low, a_rotation.z);                  // the first row
    a_rotation.y = _mm_shuffle_ps(_mm_movehl_ps(a_rotation.x, low), a_rotation.z, 0xD4);  // the second row
    a_rotation.z = third;
    const __m128 x = _mm_mul_ps(_mm_shuffle_ps(a_vector, a_vector, 0x00), a_rotation.x);  // the first row, weighted by x
    const __m128 y = _mm_mul_ps(_mm_shuffle_ps(a_vector, a_vector, 0x55), a_rotation.y);  // the second row, weighted by y
    const __m128 z = _mm_mul_ps(_mm_shuffle_ps(a_vector, a_vector, 0xAA), a_rotation.z);  // the third row, weighted by z
    return _mm_add_ps(_mm_add_ps(y, x), z);  // the sum of the weighted rows
}

// Holds the read lock of a physics world for the length of a scope; without a world nothing is locked.
class ReadLock
{
public:
    explicit ReadLock(ahkpWorld* a_world) : world(a_world), lockKind(kRead)
    {
        if (world && world->userData) {
            world->userData->LockForRead();
        }
    }
    ~ReadLock()
    {
        if (world && world->userData) {
            world->userData->UnlockForRead();
        }
    }

private:
    static constexpr std::uint32_t kRead = 0;

    ahkpWorld*    world;     // 00
    std::uint32_t lockKind;  // 08
};

// Casts the ray against the shapes of the bodies that touch this one; true when the pick data holds a hit.
bool Function10542d0(hkpWorldObject* a_body, bhkPickData& a_pickData);
