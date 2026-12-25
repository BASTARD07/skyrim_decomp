// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB facts, no name taken from them; the pinned image listing and its run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; the array follows the merged bscore/BSTArray_3aa130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: LoadGame, FindFirstGreaterEqualSorted, ArrayQuickSortFunctor::Compare, SortedInsert, GetData and Insert from the cited f4_decomp files (CC0-1.0); the functor from the merged bscore/BSTArray_3aa130.h and bsshader/ShadowSceneNode.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412b0000_5_f4_mbstarray.cpp:90
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_6_o2.cpp:1354 (FindFirstGreaterEqualSorted and SortedInsert)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400b3df0.cpp:27 resembles BSTArrayAllocatorFunctor::Reallocate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_6_f4.cpp:288 resembles BSTArray::GetData (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_7_f4_mbstarray.cpp:38 resembles BSTArray::Insert (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: EXE_RTTI
// BSTArrayAllocatorFunctor: SIBLING(fo4-private@1b765c70, author-permission); the declaration, as the merged bsshader/ShadowSceneNode.h labels it
// TutorialMenu, BGSLoadGameBuffer, BGSLoadGameBuffer::LoadDataEndian, BSTArray, IAllocatorFunctor, Allocate, Reallocate, Deallocate, a_data, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LoadGame, SortedInsert, Insert, InsertUninitialized, GetData, apLoadGameBuffer, arArray, arItem, auiIndex, uiIndex, iLow, iHigh, uiMid, iCompare, uiFound, Functor, FindFirstGreaterEqualSorted, ArrayQuickSortFunctor, Compare, arA, arB, T: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_tutorialsShown3258a98, kNoIndex, pBuffer, iAllocSize, iSize, pAllocator, item, a_swapSize, a_count, a_itemSize, a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_allocator, a_allocSize, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// A save game being read; no data member is used here.
class BGSLoadGameBuffer
{
public:
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70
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

    bool InsertUninitialized(const IAllocatorFunctor& a_allocator, void* a_data, std::uint32_t a_allocSize, std::uint32_t a_index, std::uint32_t a_itemSize);  // callee at 0xce0ab0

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
    // The elements.
    T* GetData() const { return static_cast<T*>(pBuffer); }

    // Puts a copy of the item at the index and moves the later ones up; false when there is no room.
    bool Insert(std::uint32_t auiIndex, const T& arItem)
    {
        if (!InsertUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), pBuffer, iAllocSize, auiIndex, sizeof(T))) {
            return false;
        }
        T* item = GetData() + auiIndex;
        new (item) T(arItem);
        return true;
    }
};
static_assert(sizeof(BSTArray<std::int32_t>) == 0x18, "BSTArray size");

constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

// Ascending order.
template <class T>
struct ArrayQuickSortFunctor
{
    // Above zero when arA comes after arB, below zero when it comes before.
    static std::int32_t Compare(const T& arA, const T& arB)
    {
        if (arA > arB) {
            return 1;
        }
        if (arB > arA) {
            return -1;
        }
        return 0;
    }
};

// The index of the item in a sorted array, or of the first greater one when it is not there.
template <class T, class Functor>
std::uint32_t FindFirstGreaterEqualSorted(const BSTArray<T>& arArray, const T& arItem)
{
    std::uint32_t uiFound = kNoIndex;
    if (!arArray.iSize) {
        uiFound = 0;
    } else {
        std::int32_t iLow = 0;
        std::int32_t iHigh = arArray.iSize - 1;
        while (iLow <= iHigh && uiFound == kNoIndex) {
            const std::uint32_t uiMid = iLow + ((iHigh - iLow) >> 1);
            std::int32_t iCompare = Functor::Compare(arItem, arArray.GetData()[uiMid]);
            if (iCompare < 0) {
                iHigh = uiMid - 1;
            } else if (iCompare == 0) {
                uiFound = uiMid;
            } else {
                iLow = uiMid + 1;
            }
        }
        if (uiFound == kNoIndex) {
            uiFound = iLow;
        }
    }
    return uiFound;
}

// Puts the item in its place in a sorted array and returns its index.
template <class T>
std::uint32_t SortedInsert(BSTArray<T>& arArray, const T& arItem)
{
    std::uint32_t uiIndex = FindFirstGreaterEqualSorted<T, ArrayQuickSortFunctor<T>>(arArray, arItem);
    if (uiIndex != kNoIndex) {
        arArray.Insert(uiIndex, arItem);
    }
    return uiIndex;
}

// Partial view of TutorialMenu: one static function.
class TutorialMenu
{
public:
    static void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer);  // compared: 0x987430
};

extern BSTArray<std::int32_t> g_tutorialsShown3258a98;  // data at 0x3258a98; guess: the tutorials already shown, in ascending order
