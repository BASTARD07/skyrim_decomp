// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing and its run-time type information).
// Code origin: the array classes and their bodies follow the merged BSBoneLODExtraData_fffbf0.h; the rest comes from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArray::InsertSorted and BSTArray::GetSortedIndex from the merged BSBoneLODExtraData_fffbf0.h, which have the form of the sibling bodies below (CC0-1.0). BSTArray::Compare was drafted before the sibling bodies were read; it has the same form.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ba0000_d_f4_mbstarray.cpp:83
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b30000_a_o2.cpp:61
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140375120.cpp:301 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSBoneLODExtraData, NiExtraData, BSTArray, BSTArrayBase, BSTArrayBase::IAllocatorFunctor, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: EXE_RTTI
// IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate, IAllocatorFunctor::~IAllocatorFunctor, NiExtraData::name, BSFixedString, BSFixedString::_data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiExtraData::CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// BSBoneLODExtraData::CopyMembers, a_dest: GUESS(low); named after the base routine it calls first
// BoneLODEntry, key, lodName, a_left, a_right, InsertSlotce0ab0, owner, lods, order, found, total, low, high, middle, entry, grower, opened, slot: GUESS(low)
// Compare, GetSortedIndex, InsertSorted, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_item, a_other, a_count, a_elementBytes, a_minimum, a_frontCopy, a_shift, a_backCopy, a_grower, a_block, a_room, a_index, a_target: GUESS(low)
// BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged unit named above calls them block, room and count
// unk0C, unk04: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "declarations/NiObject.h"

class BSFixedString
{
public:
    BSFixedString(const BSFixedString& a_other);  // callee at 0xeb1040
    ~BSFixedString();                             // callee at 0xeb1100

    const char* _data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

// One element of the sorted array: a 32 bit key and a string.
struct BoneLODEntry
{
    std::uint32_t key;      // 00
    BSFixedString lodName;  // 08
};
static_assert(sizeof(BoneLODEntry) == 0x10, "BoneLODEntry size");

class BSTArrayHeapAllocator
{
public:
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

class BSTArrayBase
{
public:
    // How the array code reaches the storage it works on.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_elementBytes) = 0;
        virtual bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_frontCopy, std::uint32_t a_shift,
            std::uint32_t a_backCopy, std::uint32_t a_elementBytes) = 0;
        virtual void Deallocate() = 0;
        // Nothing to release.
        virtual ~IAllocatorFunctor() {}
    };

    // Opens one gap at an index, growing through the functor; false when it cannot grow.
    bool InsertSlotce0ab0(IAllocatorFunctor& a_grower, void* a_block, std::uint32_t a_room, std::uint32_t a_index,
        std::uint32_t a_elementBytes);  // callee at 0xce0ab0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : BSTArrayBase::IAllocatorFunctor
{
    // Works on the given storage.
    explicit BSTArrayAllocatorFunctor(Allocator* a_target) : owner(a_target) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_elementBytes) override;
    bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_frontCopy, std::uint32_t a_shift,
        std::uint32_t a_backCopy, std::uint32_t a_elementBytes) override;
    void Deallocate() override;

    Allocator* owner;  // 08
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Orders two entries by key: 1, -1 or 0.
    static std::int32_t Compare(const T& a_left, const T& a_right)
    {
        if (a_left.key > a_right.key) {
            return 1;
        }
        if (a_left.key < a_right.key) {
            return -1;
        }
        return 0;
    }

    // Inserts an element in key order; an equal key goes in front of the one already there.
    void InsertSorted(const T& a_item)
    {
        std::uint32_t index = GetSortedIndex(a_item);
        if (index == 0xFFFFFFFFu) {
            return;
        }

        bool opened;
        {
            BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> grower(this);
            opened = InsertSlotce0ab0(grower, this->data, this->capacity, index, sizeof(T));
        }
        if (opened) {
            T* slot = static_cast<T*>(this->data) + index;
            ::new (slot) T(a_item);
        }
    }

    // Binary search over the keys: the index of a match, else the index where the key belongs.
    std::uint32_t GetSortedIndex(const T& a_item) const
    {
        std::uint32_t found = 0xFFFFFFFFu;
        std::uint32_t total = this->size;
        if (total == 0) {
            found = 0;
        } else {
            std::int32_t low = 0;
            std::int32_t high = static_cast<std::int32_t>(total) - 1;
            while (low <= high && found == 0xFFFFFFFFu) {
                std::uint32_t middle = low + ((high - low) >> 1);
                const T*      entry = static_cast<const T*>(this->data) + middle;
                std::int32_t  order = Compare(a_item, *entry);
                if (order < 0) {
                    high = middle - 1;
                } else if (order == 0) {
                    found = middle;
                } else {
                    low = middle + 1;
                }
            }
            if (found == 0xFFFFFFFFu) {
                found = static_cast<std::uint32_t>(low);
            }
        }
        return found;
    }

    // The element at an index.
    const T& operator[](std::uint32_t a_index) const { return static_cast<const T*>(this->data)[a_index]; }
};

class NiExtraData : public NiObject
{
public:
    void CopyMembers(NiExtraData* a_dest);  // callee at 0xef9840

    BSFixedString name;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

class BSBoneLODExtraData : public NiExtraData
{
public:
    void CopyMembers(BSBoneLODExtraData* a_dest);  // compared: 0xfff310

    BSTArray<BoneLODEntry> lods;  // 18
};
static_assert(offsetof(BSBoneLODExtraData, lods) == 0x18, "lods offset");
static_assert(sizeof(BSBoneLODExtraData) == 0x30, "BSBoneLODExtraData size");
