// Source exposure: mixed (sibling sources; CrashLogger PDB names; symbol names, community and sibling declarations through the included array headers; the pinned image listing).
// Code origin: adapted from the cited sibling body to the calls and layouts of the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140790000_4_o2_mbstarrayheap.cpp:45
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:142 resembles BSTArrayConstIterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:143 resembles BSTArrayConstIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTArray::CopyTo, BSTArray::begin, BSTArray::end, BSTArray::SetSize, BSTArray::Add, BSTArray::SetAllocSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); here in BSTArray_4f6550
// BSTArrayConstIterator, BSTArrayConstIterator::BSTArrayConstIterator, BSTArrayConstIterator::pCurrent, BSPathingGoal::operator=, aCIt, apCurrent, arGoal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray::arDestArray, BSTArray::aiNewSize, BSTArray::aValue, BSTArray::aiAllocSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the parameters of the same members
// BSPathingGoal, BSPathingGoal::targetPoint, BSPathingGoal::targetAngleTolerance, BSPathingGoal::location, BSPathingGoal::zDelta, BSPathingGoal::goalRadius, BSPathingGoal::normalizeSpeedAtGoal: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray_4f6550: STANDIN GUESS(low); the engine's BSTArray, for the functions that the included one lacks
// BSPathingLocation, NiPoint3: from skyrim_shared/pathfinding/BSPathingNode.h, labelled there
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: from bscore/BSTArray_3aa130.h, labelled there; SetAllocSize_ce0c10: from bscore/BSTArray2d3e00.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray2d3e00.h"
#include "BSPathingNode.h"

// Where a path is to end.
class BSPathingGoal
{
public:
    // guess: the angle tolerance keeps its value; the image copies every other member.
    BSPathingGoal& operator=(const BSPathingGoal& arGoal)
    {
        location = arGoal.location;
        zDelta = arGoal.zDelta;
        goalRadius = arGoal.goalRadius;
        targetPoint = arGoal.targetPoint;
        normalizeSpeedAtGoal = arGoal.normalizeSpeedAtGoal;
        return *this;
    }

    NiPoint3          targetPoint;           // 00
    float             targetAngleTolerance;  // 0C
    BSPathingLocation location;              // 10
    float             zDelta;                // 40
    float             goalRadius;            // 44
    float             normalizeSpeedAtGoal;  // 48
};
static_assert(sizeof(BSPathingGoal) == 0x50, "BSPathingGoal size");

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
    BSTArrayConstIterator<T> begin() const { return BSTArrayConstIterator<T>(this->iSize == 0 ? nullptr : static_cast<const T*>(this->pBuffer)); }
    BSTArrayConstIterator<T> end() const { return BSTArrayConstIterator<T>(this->iSize == 0 ? nullptr : static_cast<const T*>(this->pBuffer) + this->iSize); }

    T& operator[](std::uint32_t aiIndex) { return static_cast<T*>(this->pBuffer)[aiIndex]; }

    bool          SetSize(std::uint32_t aiNewSize);  // callee at 0x4f6a20
    std::uint32_t Add(const T& aValue);              // callee at 0x4f6840

    // Makes room for a number of elements; false when there is no memory.
    bool SetAllocSize(std::uint32_t aiAllocSize)
    {
        return SetAllocSize_ce0c10(this, BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), this->QAllocSize(), aiAllocSize, sizeof(T));
    }

    // Makes another array equal to this one; false when it cannot get the room.
    bool CopyTo(BSTArray_4f6550& arDestArray) const
    {
        bool result = false;
        if (arDestArray.iSize >= this->iSize) {
            std::uint32_t index = 0;
            for (BSTArrayConstIterator<T> it = begin(), last = end(); it != last; ++it) {
                arDestArray[index++] = *it;
            }
            arDestArray.SetSize(this->iSize);
            result = true;
        } else if (arDestArray.QAllocSize() >= this->iSize || arDestArray.SetAllocSize(this->iSize)) {
            const std::uint32_t destSize = arDestArray.iSize;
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
