// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; offsets and calls follow the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial views: TESLeveledList and BSScrapArrayAllocator declare only what the compared function needs.
// Adapted bodies: CALCED_OBJECT::CALCED_OBJECT follows the cited sibling unit (CC0-1.0); QBuffer and QAllocSize follow the merged bscore/BSTArray_3aa130.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_c_f4_mbsscraparray-bstarray.cpp:395
// TESLeveledList, CALCED_OBJECT, ContainerItemExtra, owner, conditional, healthMult, TESBoundObject, form, count, containerItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); count has 16 bits there, the addition compared here has 32
// TESLeveledList::AddCalcedObject, arCont, apObject, aiCount, apExtra: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ContainerItemExtra::IsDefault, Compare, Copy, apOther: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ContainerItemExtra::ContainerItemExtra: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScrapArray, BSScrapArrayAllocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bscore/BSTArray_3aa130.h
// QBuffer, QAllocSize: SIBLING(fo4-private@1b765c70, author-permission); as in the merged bscore/BSTArray_3aa130.h
// pBuffer, iAllocSize: GUESS(low); as in the merged bscore/BSTArray_3aa130.h
// QSize, pScrapHeap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// operator[]: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_index, unk0C: GUESS(low)
// a_count, a_itemSize, a_newCount, a_oldCount, a_copyFrom, a_copyCount: GUESS(low); as in the merged bscore/BSTArray_3aa130.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:306 resembles BSScrapArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>

#include "bscore/BSTArray_3aa130.h"

class TESBoundObject;
class TESForm;

// The owner, the owner's condition and the condition of an item in a container.
struct ContainerItemExtra
{
    ContainerItemExtra();  // callee at 0x155d10

    bool Compare(const ContainerItemExtra* apOther) const;  // callee at 0x155ea0, true when the two differ
    void Copy(const ContainerItemExtra* apOther);           // callee at 0x155ed0
    bool IsDefault() const;                                 // callee at 0x155ef0

    TESForm* owner;        // 00
    void*    conditional;  // 08
    float    healthMult;   // 10
};
static_assert(sizeof(ContainerItemExtra) == 0x18, "ContainerItemExtra size");

// One object a leveled list came up with, and how many of it.
struct CALCED_OBJECT
{
    CALCED_OBJECT() : form(nullptr), count(0) {}

    TESBoundObject*    form;           // 00
    std::int32_t       count;          // 08
    std::uint32_t      unk0C;          // 0C
    ContainerItemExtra containerItem;  // 10
};
static_assert(sizeof(CALCED_OBJECT) == 0x28, "CALCED_OBJECT size");

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();

    // The elements.
    void* QBuffer() { return pBuffer; }

    // How many elements fit.
    std::uint32_t QAllocSize() const { return iAllocSize; }

    void*         pScrapHeap;  // 00
    void*         pBuffer;     // 08
    std::uint32_t iAllocSize;  // 10
};

template <class T>
class BSScrapArray : public BSTArray<T, BSScrapArrayAllocator>
{
public:
    // How many elements the array holds.
    std::uint32_t QSize() const { return this->iSize; }

    // The element at an index.
    T& operator[](std::uint32_t a_index) { return static_cast<T*>(this->QBuffer())[a_index]; }
};
static_assert(sizeof(BSScrapArray<CALCED_OBJECT>) == 0x20, "BSScrapArray size");

class TESLeveledList
{
public:
    static void AddCalcedObject(BSScrapArray<CALCED_OBJECT>& arCont, TESBoundObject* apObject, std::int32_t aiCount, const ContainerItemExtra* apExtra);  // compared: 0x1e98e0
};
