// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the search, which follows the cited sibling body; the helpers have the names of the merged skyrim/camera/PlayerCamera_8fc8a0.h
// Adapted bodies: BSTSmallArrayN::Find from the cited sibling (CC0-1.0); BSTSmallArrayN::back and BSTSmallArrayN::pop_back from the merged skyrim/camera/PlayerCamera_8fc8a0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_b_o2.cpp:592
// The merged bscore/BSTArray.h uses the community name for a small array that always keeps sixteen bytes inside; here the number of inside elements is a parameter as in the community class, and the name is another one so that both headers can be included.
// BSTSmallArray (BSTSmallArrayN here), BSTArray::data (BSTSmallArrayN::data here), BSTSmallArrayHeapAllocator::capacity, BSTSmallArrayHeapAllocator::local, BSTSmallArrayHeapAllocator::heap, BSTArrayBase::size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); one class, named after the members and accessors there
// BSTSmallArrayN::Find, apState, auiIndex, auiCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTSmallArrayN::Remove: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name stands only in a comment there
// empty, back, pop_back: STANDIN GUESS(low); as in the merged skyrim/camera/PlayerCamera_8fc8a0.h
// BSTSmallArrayN::operator[], BSTSmallArrayN::Size, Storage, storage, localValues, kNotFound, a_index, index, count, unk04, unk0C: GUESS(low)
#pragma once

#include <cstdint>

// An array that keeps its first N elements inside itself.
template <class T, std::uint32_t N = 1>
class BSTSmallArrayN
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    // The first element, wherever the elements are kept.
    T* data()
    {
        if (local) {
            return storage.localValues;
        }
        return storage.heap;
    }
    const T* data() const
    {
        if (local) {
            return storage.localValues;
        }
        return storage.heap;
    }

    // The element at a position.
    const T& operator[](std::uint32_t a_index) const { return data()[a_index]; }

    // The number of elements.
    std::uint32_t Size() const { return size; }

    bool empty() const { return size == 0; }

    // The last element.
    T& back() { return data()[size - 1]; }

    // Drops the last element.
    void pop_back()
    {
        back().~T();
        --size;
    }

    // The position of the element that holds the object, or kNotFound.
    std::uint32_t Find(const typename T::element_type* apState)
    {
        std::uint32_t       index = kNotFound;
        const std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count && index == kNotFound; ++i) {
            if (data()[i].get() == apState) {
                index = i;
            }
        }
        return index;
    }

    void Remove(std::uint32_t auiIndex, std::uint32_t auiCount);  // callee at 0x8fc9b0 for the camera states

    std::uint32_t capacity : 31;  // 00
    std::uint32_t local : 1;      // 00, set while the elements are inside
    std::uint32_t unk04;          // 04

    union Storage
    {
        Storage() {}
        ~Storage() {}

        T* heap;
        T  localValues[N];
    } storage;  // 08

    std::uint32_t size;   // 08 + the storage
    std::uint32_t unk0C;  // 0C + the storage
};
