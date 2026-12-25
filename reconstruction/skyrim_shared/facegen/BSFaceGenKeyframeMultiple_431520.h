// Source exposure: mixed (community headers; sibling sources; sibling symbol map; merged units; the pinned image listing).
// Code origin: declarations follow the community headers and the merged units named under Adapted bodies; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/facegen/bsfacegenkeyframe.cpp:282
// BSFaceGenKeyframe, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0D, type, unk0C, BSFaceGenKeyframeMultiple, values, isUpdated: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSFaceGenKeyframeMultiple::count: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFaceGenKeyframeMultiple::AddTo, BSFaceGenKeyframe::AddTo: SYMBOLS(tesv-2013-map); slot 01 in the class tables of the image, where the base has no body
// BSFaceGenKeyframe::IsMultiple: SYMBOLS(tesv-2013-map); slot 0C, which the community header calls Unk_0C and notes as returning 1 for this class and 0 for the base
// array_reserve::BSTArrayAllocatorFunctor, array_reserve::IAllocatorFunctor, array_reserve::BSTArrayHeapAllocator: declared in unmapped/represented/BSTArrayReserve.h
// KeyframeArraySize, KeyframeArray, KeyframeArray::data, size, unk14, GetType, a_index, AddUninitialized, a_allocator, a_allocSize, a_itemSize, Add, a_item, functor, index, kKeyframeContext, kNoIndex, a_other, a_size, a_list, added, last: GUESS(low)
// Adapted bodies: KeyframeArray::Add follows the merged gamebryo/nianimation/IAnimationGraphManagerHolder_553620.h.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "../../unmapped/represented/BSTArrayReserve.h"

class KeyframeArray;

// One frame of a face animation. The result types of the unnamed slots are not known.
class BSFaceGenKeyframe
{
public:
    virtual ~BSFaceGenKeyframe();                   // 00
    virtual bool AddTo(KeyframeArray& a_list) = 0;  // 01
    virtual void Unk_02();         // 02
    virtual void Unk_03();         // 03
    virtual void Unk_04();         // 04
    virtual void Unk_05();         // 05
    virtual void Unk_06();         // 06
    virtual void Unk_07();         // 07
    virtual void Unk_08();         // 08
    virtual void Unk_09();         // 09
    virtual void Unk_0A();         // 0A
    virtual void Unk_0B();         // 0B
    virtual bool IsMultiple();     // 0C
    virtual void Unk_0D();         // 0D

    // The kind of shapes the frame drives.
    std::uint32_t GetType() const { return type; }

    std::uint32_t type;   // 08
    float         unk0C;  // 0C; guess: the time of the frame
};
static_assert(sizeof(BSFaceGenKeyframe) == 0x10, "BSFaceGenKeyframe size");

// The element count of an engine array.
class KeyframeArraySize
{
public:
    // Makes room for one more element and returns its index, or kNoIndex.
    std::uint32_t AddUninitialized(const array_reserve::IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);  // callee at 0xce0a20

    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    std::uint32_t size;   // 00
    std::uint32_t unk14;  // 04
};

// A list of frames.
class KeyframeArray : public array_reserve::BSTArrayHeapAllocator, public KeyframeArraySize
{
public:
    // The place of the first frame.
    BSFaceGenKeyframe** data() const { return static_cast<BSFaceGenKeyframe**>(buffer); }

    // The frame at an index.
    BSFaceGenKeyframe*& operator[](std::uint32_t a_index) const { return data()[a_index]; }

    // Appends a frame; a list that cannot grow stays as it is.
    void Add(BSFaceGenKeyframe* a_item)
    {
        std::uint32_t index;
        {
            array_reserve::BSTArrayAllocatorFunctor<array_reserve::BSTArrayHeapAllocator> functor(*this);
            index = AddUninitialized(functor, capacity, sizeof(BSFaceGenKeyframe*));
        }
        if (index != kNoIndex) {
            (*this)[index] = a_item;
        }
    }
};
static_assert(sizeof(KeyframeArray) == 0x18, "KeyframeArray size");

// A frame that holds one strength for each shape of its kind.
class BSFaceGenKeyframeMultiple : public BSFaceGenKeyframe
{
public:
    // Frames live on the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSFaceGenKeyframeMultiple(const BSFaceGenKeyframeMultiple& a_other);  // callee at 0x431230

    bool AddTo(KeyframeArray& a_list) override;  // 01, compared: 0x431520

    float*        values;     // 10
    std::uint32_t count;      // 18
    bool          isUpdated;  // 1C

private:
    static constexpr std::uint32_t kKeyframeContext = 0x54;  // the memory context of the copy
};
static_assert(sizeof(BSFaceGenKeyframeMultiple) == 0x20, "BSFaceGenKeyframeMultiple size");
