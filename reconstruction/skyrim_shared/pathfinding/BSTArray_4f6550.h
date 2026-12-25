// Source exposure: mixed (sibling sources; CrashLogger PDB names; symbol names, community and sibling declarations through the included array headers; the pinned image listing).
// Code origin: adapted from the cited sibling body to the calls and layouts of the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140790000_4_o2_mbstarrayheap.cpp:45
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:142 resembles BSTArrayConstIterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:143 resembles BSTArrayConstIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTArray::CopyTo, BSTArray::SetSize, BSTArray::SetAllocSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); here in BSTArray_4f6550
// BSTArrayConstIterator, BSTArrayConstIterator::BSTArrayConstIterator, BSTArrayConstIterator::pCurrent, aCIt, apCurrent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray::arDestArray, BSTArray::aiNewSize, BSTArray::aValue, BSTArray::aiAllocSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the parameters of the same members
// BSTArray_4f6550: STANDIN GUESS(low); the engine's BSTArray, for the functions that the included one lacks
// From the included headers, labelled there: BSTArray (bscore/BSTArray_3c39c0.h); BSPathingGoal (skyrim_shared/pathfinding/BSPathingSolution_8ded50.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3c39c0.h"
#include "skyrim_shared/pathfinding/BSPathingSolution_8ded50.h"

// Walks the elements of an array.
template <class T>
class BSTArrayConstIterator
{
public:
    explicit BSTArrayConstIterator(const T* apCurrent) : pCurrent(apCurrent) {}

    bool     operator!=(const BSTArrayConstIterator& aCIt) const { return pCurrent != aCIt.pCurrent; }
    const T& operator*() const { return *pCurrent; }

    BSTArrayConstIterator& operator++()
    {
        ++pCurrent;
        return *this;
    }

private:
    const T* pCurrent;  // 00
};

template <class T>
class BSTArray_4f6550 : public BSTArray<T, BSTArrayHeapAllocator>
{
public:
    // The ends of the array; both are null when it is empty.
    BSTArrayConstIterator<T> begin() const { return BSTArrayConstIterator<T>(this->_size == 0 ? nullptr : this->QBuffer()); }
    BSTArrayConstIterator<T> end() const { return BSTArrayConstIterator<T>(this->_size == 0 ? nullptr : this->QBuffer() + this->_size); }

    T& operator[](std::uint32_t aiIndex) { return this->QBuffer()[aiIndex]; }

    bool          SetSize(std::uint32_t aiNewSize);  // callee at 0x4f6a20
    std::uint32_t Add(const T& aValue);              // callee at 0x4f6840

    // Makes room for a number of elements; false when there is no memory.
    bool SetAllocSize(std::uint32_t aiAllocSize)
    {
        return BSTArrayBase::SetAllocSize(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), this->QAllocSize(), aiAllocSize, sizeof(T));
    }

    // Makes another array equal to this one; false when it cannot get the room.
    bool CopyTo(BSTArray_4f6550& arDestArray) const
    {
        bool result = false;
        if (arDestArray._size >= this->_size) {
            std::uint32_t index = 0;
            for (BSTArrayConstIterator<T> it = begin(), last = end(); it != last; ++it) {
                arDestArray[index++] = *it;
            }
            arDestArray.SetSize(this->_size);
            result = true;
        } else if (arDestArray.QAllocSize() >= this->_size || arDestArray.SetAllocSize(this->_size)) {
            const std::uint32_t destSize = arDestArray._size;
            std::uint32_t       index = 0;
            for (BSTArrayConstIterator<T> it = begin(), last = end(); it != last; ++it) {
                if (index < destSize) {
                    arDestArray[index++] = *it;
                } else {
                    arDestArray.Add(*it);
                }
            }
            result = true;
        }
        return result;
    }
};
