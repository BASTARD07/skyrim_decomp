// Source exposure: mixed (sibling sources; community headers; 2013 map names through merged units; the pinned image listing and its run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; the array follows the merged bscore/BSTArray_3aa130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Function53d3b0, with its test for room (ReserveMore here), from the cited f4_decomp file (CC0-1.0); BSTArray::Add and the functor from the merged bscore/BSTArray_3aa130.h, whose source is fo4-private@1b765c70.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_b_o2.cpp:412 (an unnamed function there)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400b3df0.cpp:27 resembles BSTArrayAllocatorFunctor::Reallocate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_7_f4_mbsscraparray-bstarray.cpp:85 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm, TESQuest, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: EXE_RTTI
// BGSLoadGameBuffer, BGSLoadGameBuffer::LoadDataEndian, TESForm::LookupByID, BSTArray, BSTArray::size, BSTArray::capacity, T, a_value, a_data, a_size, IAllocatorFunctor, Allocate, Reallocate, Deallocate, a_formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameBuffer::ReadFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the name the merged unit uses
// Add, AddUninitialized, BSTArrayAllocatorFunctor: SIBLING(fo4-private@1b765c70, author-permission); the functor's declaration as the merged bsshader/ShadowSceneNode.h labels it
// SetAllocSize: SYMBOLS(tesv-2013-map)
// apLoadGameBuffer, arTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Function53d3b0, ReserveMore, pBuffer, iAllocSize, iSize, pAllocator, index, a_swapSize, a_count, a_itemSize, a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_allocator, a_allocSize, a_newSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// A save game being read; no data member is used here.
class BGSLoadGameBuffer
{
public:
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70
    bool ReadFormID(std::uint32_t& a_formID);                                            // callee at 0x637ab0
};

// The base of every form; only the run-time type is used here.
class TESForm
{
public:
    virtual ~TESForm();

    static TESForm* LookupByID(std::uint32_t a_formID);  // callee at 0x1e5860
};

class TESQuest : public TESForm
{
};

// The element count of an engine array and the growth steps all arrays share.
class BSTArrayBase
{
public:
    // How the growth steps reach the storage of the array they work for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;
        virtual void Deallocate() const = 0;
        // Frees nothing: the functor only points to the storage.
        virtual ~IAllocatorFunctor() {}
    };

    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);                       // callee at 0xce0a20
    bool          SetAllocSize(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_newSize, std::uint32_t a_itemSize);  // callee at 0xce0c10

    std::uint32_t iSize;  // 00
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();

    void*         pBuffer;     // 00
    std::uint32_t iAllocSize;  // 08
};

// Forwards the growth steps' calls to one allocator.
template <class A>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Works for the given allocator.
    BSTArrayAllocatorFunctor(A* a_allocator) : pAllocator(a_allocator) {}

    ~BSTArrayAllocatorFunctor() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override
    {
        return pAllocator->Allocate(a_count, a_itemSize);
    }

    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override
    {
        return pAllocator->Reallocate(a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_itemSize);
    }

    void Deallocate() const override { pAllocator->Deallocate(); }

    A* pAllocator;  // 08
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // How many elements the array holds.
    std::uint32_t size() const { return iSize; }

    // How many elements the block has room for.
    std::uint32_t capacity() const { return iAllocSize; }

    // Makes room for a number of further elements; the count of elements stays.
    void ReserveMore(std::uint32_t a_count)
    {
        if (size() + a_count > capacity()) {
            SetAllocSize(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), capacity(), size() + a_count, sizeof(T));
        }
    }

    // Appends a copy of the value; returns its index, or 0xFFFFFFFF when there is no room.
    std::uint32_t Add(const T& a_value)
    {
        std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), capacity(), sizeof(T));
        if (index != 0xFFFFFFFF) {
            new (static_cast<T*>(pBuffer) + index) T(a_value);
        }
        return index;
    }
};
static_assert(sizeof(BSTArray<TESQuest*>) == 0x18, "BSTArray size");

void Function53d3b0(BGSLoadGameBuffer* apLoadGameBuffer, BSTArray<TESQuest*>& arTarget);  // compared: 0x53d3b0
