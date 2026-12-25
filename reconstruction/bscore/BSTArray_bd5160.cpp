// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// Code origin: adapted from f4g_141cf82f0.cpp:38; layouts, offsets and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141cf82f0.cpp:38
// Adapted bodies: BSTArray::CopyTo from f4g_141cf82f0.cpp:38 (CC0-1.0).
// 0xbd5160 BSTArray::CopyTo
// used, index: GUESS(low)
#include "BSTArray_bd5160.h"

// Copies the elements over those of another array; false when that one cannot grow to hold them all.
template <class T>
bool BSTArray<T, BSScrapArrayAllocator>::CopyTo(BSTArray& arDestArray) const
{
    if (arDestArray.size >= size) {
        std::uint32_t index = 0;
        for (const T& item : *this) {
            arDestArray[index++] = item;
        }
        arDestArray.SetSize(size);
    } else {
        if (!arDestArray.Reserve(size)) {
            return false;
        }
        const std::uint32_t used = arDestArray.size;
        std::uint32_t index = 0;
        for (const T& item : *this) {
            if (index < used) {
                arDestArray[index++] = item;
            } else {
                arDestArray.Add(item);
            }
        }
    }
    return true;
}

template bool BSTArray<Pairbd5160, BSScrapArrayAllocator>::CopyTo(BSTArray<Pairbd5160, BSScrapArrayAllocator>& arDestArray) const;
