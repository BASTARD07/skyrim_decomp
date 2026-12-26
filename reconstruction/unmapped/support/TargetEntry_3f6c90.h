// Source exposure: mixed (the pinned image listing and its run-time type information; a location in the Fallout 3 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007a0000_o2.cpp:16895 resembles TargetEntry::TargetEntry (found by the origin check after drafting; that file was not opened; nothing was adapted from it)
// TargetEntry, bhkTTNode, BSPointerHandle, BSUntypedPointerHandle, TESObjectREFR: EXE_RTTI
// Vector4_3f6c90, values, first, second, status, bits, refCount, next, owner, key, unk28: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstddef>
#include <cstdint>

class TESObjectREFR;

// A number that stands for an object.
template <int IndexBits, int AgeBits>
class BSUntypedPointerHandle
{
public:
    std::uint32_t bits;  // 00
};

template <class T, class Handle = BSUntypedPointerHandle<20, 5>>
class BSPointerHandle : public Handle
{};

// A counted entry that belongs to a key.
template <class Key>
class bhkTTNode
{
public:
    bhkTTNode(Key a_key, void* a_owner) :
        owner(a_owner),
        key(a_key)
    {
        refCount = 0;
        next = nullptr;
    }
    virtual ~bhkTTNode();

    std::uint32_t refCount;  // 08
    void*         next;      // 10
    void*         owner;     // 18
    Key           key;       // 20
};

// A vector of four numbers without the alignment of the physics library's own type; it starts as zero.
struct Vector4_3f6c90
{
    Vector4_3f6c90()
    {
        // vector unit: the four numbers are set as one value, as in the physics library
        _mm_storeu_ps(values, _mm_setzero_ps());
    }

    float values[4];  // 00
};

// What is remembered about one target.
class TargetEntry : public bhkTTNode<BSPointerHandle<TESObjectREFR>>
{
public:
    TargetEntry(const BSPointerHandle<TESObjectREFR>& a_target, void* a_owner);  // compared: 0x3f6c90
    ~TargetEntry() override;

    std::uint64_t  unk28;   // 28
    Vector4_3f6c90 first;   // 30
    Vector4_3f6c90 second;  // 40
    std::uint32_t  status;  // 50
};
static_assert(offsetof(TargetEntry, first) == 0x30, "TargetEntry::first offset");
static_assert(offsetof(TargetEntry, status) == 0x50, "TargetEntry::status offset");
