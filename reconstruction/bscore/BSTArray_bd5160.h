// Source exposure: mixed (community headers; sibling sources; the pinned image's run-time type names; the pinned image listing; the sources of the included shared header).
// Code origin: adapted from f4g_141cf82f0.cpp:38 and the bodies named under Adapted bodies; layouts, offsets and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141cf82f0.cpp:38
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_6_o2.cpp:170
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:286
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400cd6e0.cpp:75 resembles const_iterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14041ab50.cpp:28 resembles const_iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b80000_e_o2.cpp:283 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b80000_e_o2.cpp:288 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14009bfa0.cpp:539 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_2_o2.cpp:427 resembles BSTArray::ConstructItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_0_f4_mbstarray.cpp:221 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d00000_6_f5_mbstarray-nipoint3copy-nipoint3ops-nipoint3.cpp:45 resembles BSTArray::Reserve (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_1_f4.cpp:238 resembles BSTArray::SetSize (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSTArray::CopyTo and the iterator after f4g_141cf82f0.cpp:38, BSTArray::SetSize after f4blk_1400b0000_6_o2.cpp:170, BSTArray::Add and ConstructItems after f4g_14011b8c0.cpp:286; Reserve after the merged unmapped/support/FreeFunction_3c9d00.h
// BSTArray, BSTArrayBase, BSTArrayAllocatorFunctor, BSScrapArrayAllocator: EXE_RTTI
// BSTArray::CopyTo, arDestArray, BSTArray::SetSize, auiSize, BSTArray::Add, BSTArray::ConstructItems, arItem, BSTArrayBase::IAllocatorFunctor, BSTArrayBase::SetAllocSize, BSTArrayBase::AddUninitialized, size, const_iterator, apCurrent, pCurrent, arOther: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate, a_shiftCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocatorFunctor::Allocate, BSTArrayAllocatorFunctor::Reallocate, BSTArrayAllocatorFunctor::Deallocate: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// pAllocator: GUESS(low); the name of the merged BSTArray_3aa130.h
// ScrapAllocate_ce1010, ScrapReallocate_ce10a0: GUESS(low); the scratch-heap counterparts of the two storage functions declared in the merged unmapped/support/FreeFunction_3c9d00.h
// Pairbd5160, unk00, unk08: GUESS(low) STANDIN; only the size of an element and that it is copied whole are known
// BSTArray::Reserve, kNoIndex, a_allocator, a_storage, a_first, a_allocSize, a_newSize, a_itemSize, a_count, a_minimum, a_frontCount, a_backCount, a_index, item, place, hasRoom: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "BSScrapArrayAllocator.h"

class BSTArrayBase
{
public:
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    // How the growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_frontCount, std::uint32_t a_shiftCount, std::uint32_t a_backCount, std::uint32_t a_itemSize) const = 0;
        virtual void Deallocate() const = 0;
        // Releases nothing of its own.
        virtual ~IAllocatorFunctor() {}
    };

    bool          SetAllocSize(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_newSize, std::uint32_t a_itemSize);  // callee at 0xce0c10
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);                      // callee at 0xce0a20

    std::uint32_t size;  // 00
};

// Forwards the growth step's calls to one allocator.
template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Remembers the allocator the calls go to.
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) : pAllocator(a_allocator) {}
    // Releases nothing of its own.
    ~BSTArrayAllocatorFunctor() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_frontCount, std::uint32_t a_shiftCount, std::uint32_t a_backCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    Allocator* pAllocator;  // 08
};

// Gives an empty scratch array its first block.
bool ScrapAllocate_ce1010(BSScrapArrayAllocator* a_storage, std::uint32_t a_count, std::uint32_t a_itemSize);

// Moves the elements of a scratch array to a larger block: the first ones, then the ones behind a gap.
bool ScrapReallocate_ce10a0(BSScrapArrayAllocator* a_storage, std::uint32_t a_minimum, std::uint32_t a_frontCount, std::uint32_t a_shiftCount, std::uint32_t a_backCount, std::uint32_t a_itemSize);

template <class T, class Allocator>
class BSTArray;

// An array in scratch-heap storage.
template <class T>
class BSTArray<T, BSScrapArrayAllocator> : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    class const_iterator
    {
    public:
        // Points at an element.
        explicit const_iterator(const T* apCurrent) : pCurrent(apCurrent) {}

        const T& operator*() const { return *pCurrent; }
        const_iterator& operator++()
        {
            ++pCurrent;
            return *this;
        }
        bool operator!=(const const_iterator& arOther) const { return pCurrent != arOther.pCurrent; }

    private:
        const T* pCurrent;
    };

    // The first element, and the place behind the last one.
    const_iterator begin() const { return const_iterator(size == 0 ? nullptr : static_cast<const T*>(_data)); }
    const_iterator end() const { return const_iterator(size == 0 ? nullptr : static_cast<const T*>(_data) + size); }

    T& operator[](std::uint32_t a_index) { return static_cast<T*>(_data)[a_index]; }

    // Fills new places with copies of an element.
    void ConstructItems(std::uint32_t a_first, std::uint32_t a_count, const T& arItem)
    {
        T* item = static_cast<T*>(_data) + a_first;
        for (std::uint32_t i = 0; i < a_count; ++i, ++item) {
            new (item) T(arItem);
        }
    }

    // Appends a copy of an element when there is or can be made room for it.
    void Add(const T& arItem)
    {
        const std::uint32_t place = AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), _capacity, sizeof(T));
        if (place != kNoIndex) {
            ConstructItems(place, 1, arItem);
        }
    }

    // Makes room for a number of elements; false when there is none.
    bool Reserve(std::uint32_t auiSize)
    {
        if (_capacity >= auiSize) {
            return true;
        }
        return SetAllocSize(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), _capacity, auiSize, sizeof(T));
    }

    // Sets the number of elements; new ones are left as they are. False when there is no room.
    bool SetSize(std::uint32_t auiSize)
    {
        bool hasRoom = true;
        if (auiSize != 0 && auiSize != size && auiSize > _capacity) {
            if (_capacity == 0) {
                hasRoom = ScrapAllocate_ce1010(this, auiSize, sizeof(T));
            } else {
                hasRoom = ScrapReallocate_ce10a0(this, auiSize, size, 0, 0, sizeof(T));
            }
        }
        if (hasRoom) {
            size = auiSize;
        }
        return hasRoom;
    }

    bool CopyTo(BSTArray& arDestArray) const;  // compared: 0xbd5160
};

struct Pairbd5160
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(BSTArray<Pairbd5160, BSScrapArrayAllocator>) == 0x20, "BSTArray size");
