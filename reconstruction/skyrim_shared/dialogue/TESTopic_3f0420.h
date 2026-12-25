// Source exposure: mixed (sibling sources; community headers; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14061c240.cpp:49
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14019a8e0.cpp:44 resembles BSScrapArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_d_f4.cpp:248 resembles BSScrapArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm: from skyrim_shared/forms/TESForm.h, labelled there. MemoryManager: from bscore/MemoryManager.h, labelled there
// TESTopic::InsertTopicInfosAt, auiIndex, arInsertA: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESTopic, TESTopic::data, TESTopic::priorityAndJournalIndex, TESTopic::ownerBranch, TESTopic::ownerQuest, TESTopic::topicInfos, TESTopic::numTopicInfos, TESTopic::firstFileOffset, TESTopic::formEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DIALOGUE_DATA, topicFlags, type, subtype, BGSDialogueBranch, TESQuest, TESTopicInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFullName, TESFullName::GetFullNameLength, TESFullName::GetFullName, TESFullName::fullName: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name string is kept as a bare pointer
// BSScrapArray, BSScrapArrayAllocator, BSTArrayBase, BSTArray::size, BSTArray::data, BSTArray::operator[], BSTArray::a_pos: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArrayAllocator::_allocator, BSScrapArrayAllocator::_data, BSScrapArrayAllocator::_capacity, BSTArrayBase::_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk04: GUESS(low)
// operator new[], operator delete[], a_size, a_block: GUESS(low); the target inlines the game heap into the array new and delete
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/TESForm.h"

class BGSDialogueBranch;
class TESQuest;
class TESTopicInfo;

// Arrays live on the game heap.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// Hands an array back to the game heap.
inline void operator delete[](void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    void*         _allocator;  // 00
    void*         _data;       // 08
    std::uint32_t _capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// The element count of an array.
class BSTArrayBase
{
public:
    std::uint32_t _size;  // 00
    std::uint32_t unk04;  // 04
};

// A scratch array.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // The number of elements.
    std::uint32_t size() const { return _size; }
    // The elements.
    T* data() { return static_cast<T*>(_data); }
    // The element at a position.
    T& operator[](std::uint32_t a_pos) { return data()[a_pos]; }
};
static_assert(sizeof(BSScrapArray<void*>) == 0x20, "BSScrapArray size");

class TESFullName : public BaseFormComponent
{
public:
    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char* GetFullName() const;          // 05

    const char* fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

struct DIALOGUE_DATA
{
    std::uint8_t topicFlags;  // 0
    std::uint8_t type;        // 1
    std::uint16_t subtype;    // 2
};
static_assert(sizeof(DIALOGUE_DATA) == 0x4, "DIALOGUE_DATA size");

class TESTopic : public TESForm, public TESFullName
{
public:
    void InsertTopicInfosAt(std::uint32_t auiIndex, BSScrapArray<TESTopicInfo*>& arInsertA);  // compared: 0x3f0420

    DIALOGUE_DATA data;                     // 30
    std::uint32_t priorityAndJournalIndex;  // 34
    BGSDialogueBranch* ownerBranch;         // 38
    TESQuest* ownerQuest;                   // 40
    TESTopicInfo** topicInfos;              // 48
    std::uint32_t numTopicInfos;            // 50
    std::uint32_t firstFileOffset;          // 54
    const char* formEditorID;               // 58
};
static_assert(offsetof(TESTopic, topicInfos) == 0x48, "TESTopic::topicInfos offset");
static_assert(offsetof(TESTopic, numTopicInfos) == 0x50, "TESTopic::numTopicInfos offset");
static_assert(sizeof(TESTopic) == 0x60, "TESTopic size");
