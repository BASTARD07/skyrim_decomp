// Source exposure: mixed (sibling decompilation code; community headers, CrashLogger PDB names and layouts, names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141620000_f_f4_mbstarray.cpp:9 BSTArray::BSTArray (the copy) (CC0-1.0)
// Adapted bodies: BSTArray::BSTArray (the copy)
// UserContentCollectionArray, a_start, a_count, a_item, a_other: GUESS(low)
#pragma once

#include "../bscore/BSTArray_ce0a20.h"
#include "ContentReply_5f30a0.h"

using UserContentCollectionArray = BSTArray<BSPlatform::BSUserContentCollection, BSTArrayHeapAllocator>;
template <>
void UserContentCollectionArray::ConstructItems(std::uint32_t a_start, std::uint32_t a_count, const BSPlatform::BSUserContentCollection& a_item);  // callee at 0x5fad40, declared only

// Copies the elements one by one. Unlike the general copy it asks for the number of elements once.
template <>
inline UserContentCollectionArray::BSTArray(const UserContentCollectionArray& a_other)
{
    const std::uint32_t count = a_other.QSize();
    this->InitialReserve(Functor(this), count, sizeof(BSPlatform::BSUserContentCollection));
    for (ConstIterator item = a_other.Begin(), last = a_other.End(); item != last; ++item) {
        Add(*item);
    }
}
