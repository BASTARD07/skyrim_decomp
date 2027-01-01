// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names; names in the 2013 symbol map; through the included headers, sibling declarations and the sources named there).
// Code origin: original reconstruction from the pinned image listing; the inline helpers named in the .cpp follow merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaSkeletonMapper: EXE_RTTI STANDIN; only what this function needs is declared, as in bshavok/hkbRagdollDriver_ac9350.h, which brings a second hkMemoryAllocator
// hkaSkeletonMapperData, mapping, skeletonA, skeletonB: CRASHLOGGER_PDB(59818@2026.10.24); as in bshavok/hkaSkeletonMapperData_c45020.h, which brings other array and transform types
// MapPose, a_poseA, a_referencePoseB, a_poseB, a_mode, MapRagdollPoseToPose, a_poseModel, a_output, a_mapper, a_poseMapped: GUESS(low); as in the merged hkbRagdollDriver_ac9350.h and hkbRagdollDriver_ac9dd0.h
// hkLifoAllocator, hkLifoAllocator::BlockAlloc, hkLifoAllocator::BlockFree, impl, SlabSize, Cur, End, FirstNonLifoEnd, CachedEmptySlab, SlabAllocator, LargeAllocator, InternalAllocator, hkMemoryRouter, Stack, Temp, Heap: CRASHLOGGER_PDB(59818@2026.10.24)
// AllocateFromNewSlab, Allocate, Free, GetMemoryRouter, a_block, a_byteCount, block, next, taken: GUESS(low); as in bshavok/hkSerializeUtil_c2ab70.h
// TlsGetValue: OBSERVED; imported by name
// g_hkMemoryRouterTlsSlot: GUESS(low)
// hkLocalBuffer: SYMBOLS(tesv-2013-map)
// data, count, stack, GetBlockSize, a_count: GUESS(low)
// hkBitField: SYMBOLS(tesv-2013-map) STANDIN; as in bshavok/hkBitField_bec9c0.h, which declares the storage as single members and no destructor
// words, numBits, Get, kBitsPerWord, a_words, a_numBits, a_index: GUESS(low)
// hkbPoseUtil, ExpandPose, a_pose, a_numPoses, a_skeleton, a_weights, a_out: GUESS(low) STANDIN; as in bshavok/hkbPoseUtil_ad8720.h, which declares a second hkaSkeleton and hkQsTransform
// hkArray, ContainerArray, hkMemoryAllocator, hkbGeneratorOutput, hkaSkeleton_bf2d40, hkQsTransform, hkReferencedObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "ContainerArray.h"
#include "hkbGenerator_bb1150.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

extern std::uint32_t g_hkMemoryRouterTlsSlot;  // data at 0x325a844

// The allocator that every thread has for memory that is freed in reverse order. Declared again: the merged
// hkLifoAllocator_aa3430.h declares a second hkMemoryAllocator, without the function that gives array storage back.
class hkLifoAllocator : public hkMemoryAllocator
{
public:
    void* BlockAlloc(int a_byteCount) override;
    void  BlockFree(void* a_block, int a_byteCount) override;  // callee at 0xaa3430

    void* AllocateFromNewSlab(std::int32_t a_byteCount);  // callee at 0xaa31a0

    // Takes a block from the current slab, or from a new one.
    void* Allocate(std::int32_t a_byteCount)
    {
        void* const block = Cur;
        void* const next = static_cast<char*>(block) + a_byteCount;
        if (a_byteCount <= SlabSize && next <= End) {
            Cur = next;
            return block;
        }
        return AllocateFromNewSlab(a_byteCount);
    }

    // The most recent block goes back at once.
    void Free(void* a_block, std::int32_t a_byteCount)
    {
        const std::int32_t taken = (a_byteCount + 15) & ~15;
        if (a_byteCount <= SlabSize && static_cast<char*>(a_block) + taken == Cur && FirstNonLifoEnd != a_block) {
            Cur = a_block;
        } else {
            // Named with the class: a direct call, not one through the table.
            hkLifoAllocator::BlockFree(a_block, taken);
        }
    }

    void*              impl;               // 08
    std::int32_t       SlabSize;           // 10
    void*              Cur;                // 18
    void*              End;                // 20
    void*              FirstNonLifoEnd;    // 28
    void*              CachedEmptySlab;    // 30
    hkMemoryAllocator* SlabAllocator;      // 38
    hkMemoryAllocator* LargeAllocator;     // 40
    hkMemoryAllocator* InternalAllocator;  // 48
};
static_assert(sizeof(hkLifoAllocator) == 0x50, "hkLifoAllocator size");

// The allocators of one thread, up to the two behind the stack allocator.
struct hkMemoryRouter
{
    hkLifoAllocator    Stack;  // 00
    hkMemoryAllocator* Temp;   // 50
    hkMemoryAllocator* Heap;   // 58
};
static_assert(offsetof(hkMemoryRouter, Heap) == 0x58, "hkMemoryRouter::Heap offset");

// The allocators of the calling thread.
inline hkMemoryRouter& GetMemoryRouter()
{
    return *static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
}

// A temporary array of a function, in a block of this thread's stack allocator.
template <class T>
class hkLocalBuffer
{
public:
    explicit hkLocalBuffer(std::int32_t a_count) : count(a_count)
    {
        hkLifoAllocator& stack = GetMemoryRouter().Stack;
        data = static_cast<T*>(stack.Allocate(GetBlockSize(count)));
    }
    ~hkLocalBuffer() { GetMemoryRouter().Stack.Free(data, GetBlockSize(count)); }

    // The bytes of a block for this many elements; blocks are multiples of 128.
    static std::int32_t GetBlockSize(std::int32_t a_count) { return (a_count * static_cast<std::int32_t>(sizeof(T)) + 0x7F) & ~0x7F; }

    T*           data;   // 00
    std::int32_t count;  // 08
};

// A row of bits kept in 32-bit words.
class hkBitField
{
public:
    static constexpr std::int32_t kBitsPerWord = 32;

    // Bits that somebody else keeps; the field does not own their memory.
    hkBitField(std::uint32_t* a_words, std::int32_t a_numBits)
    {
        words._data = a_words;
        words._size = (a_numBits + kBitsPerWord - 1) >> 5;
        words._capacityAndFlags = words._size | hkArray<std::uint32_t>::kDontDeallocate;
        numBits = a_numBits;
    }
    ~hkBitField()
    {
        words._size = 0;
        if (words._capacityAndFlags >= 0) {
            words.FreeStorage();
        }
    }

    // Whether one bit is set.
    bool Get(std::int32_t a_index) const { return (words._data[a_index >> 5] >> (a_index & (kBitsPerWord - 1))) & 1; }

    ContainerArray<std::uint32_t> words;    // 00
    std::int32_t                  numBits;  // 10
};
static_assert(offsetof(hkBitField, numBits) == 0x10, "hkBitField::numBits offset");

// The part of a skeleton mapper that holds its two skeletons, the start of the mapping.
struct hkaSkeletonMapperData
{
    const hkaSkeleton_bf2d40* skeletonA;  // 00
    const hkaSkeleton_bf2d40* skeletonB;  // 08
};

// Carries a pose from one skeleton over to another.
class hkaSkeletonMapper : public hkReferencedObject
{
public:
    // Fills a pose of the second skeleton from one of the first.
    void MapPose(const hkQsTransform* a_poseA, const hkQsTransform* a_referencePoseB, hkQsTransform* a_poseB, std::int32_t a_mode) const;  // callee at 0xbecaa0

    hkaSkeletonMapperData mapping;  // 10
};

class hkbPoseUtil
{
public:
    // Copies the given bones, blends them with the reference pose by the weights, and fills the rest from the reference pose.
    static void ExpandPose(const hkQsTransform* a_pose, std::int32_t a_numPoses, const hkaSkeleton_bf2d40& a_skeleton, const hkBitField* a_weights,
        hkQsTransform* a_out);  // callee at 0xad8720
};

// guess: carries a ragdoll pose over to the animation skeleton, taking what the mapper does not set from the output.
// The merged hkbRagdollDriver_ac9dd0.h declares it with an untyped mapper.
void MapRagdollPoseToPose(const hkQsTransform* a_poseModel, hkbGeneratorOutput& a_output, const hkaSkeletonMapper& a_mapper, hkQsTransform* a_poseMapped);  // compared: 0xad8860
