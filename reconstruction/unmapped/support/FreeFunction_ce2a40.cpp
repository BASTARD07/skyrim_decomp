// Source exposure: mixed (the pinned image listing and its type information; community declarations; the merged array headers bscore/BSTArray_ce0a20.h and bscore/BSTArray_ce0980.h with the sources named there; locations in the Fallout 4 sibling, reported by the origin check and not opened while drafting).
// Code origin: adapted from the array members of the merged headers bscore/BSTArray_ce0a20.h and bscore/BSTArray_ce0980.h (see Adapted bodies); the rest is an original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTSmallArray::Add, BSTSmallArray::InsertAt, BSTSmallArray::DestructItems, BSTSmallArray::Clear, after the members of BSTArray in reconstruction/bscore/BSTArray_ce0a20.h; BSTSmallArray::RemoveFast and BSTSmallArray::Remove, after RemoveFast and RemoveAt in reconstruction/bscore/BSTArray_ce0980.h; their sources are named there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f90000_3_f4_mbstarray.cpp:69 resembles BSTSmallArray::~BSTSmallArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142040000_2_f4_mbstarray.cpp:273 resembles BSTSmallArray::QItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140843de0.cpp:252 resembles BSTSmallArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0xce2a40 Functionce2a40
// CI hash: 0xce2a40 ?Functionce2a40@@YAXXZ
#include "FreeFunction_ce2a40.h"

// Tries the operations of a small array on a few numbers; the comments give the elements after the steps before them.
// NOTE: original never checks the elements; a self-test whose outcome nobody reads.
void Functionce2a40()
{
    BSTSmallArray<float, 3> numbers;
    numbers.Add(1.0f);
    numbers.Add(2.0f);
    numbers.Add(3.0f);
    numbers.Add(4.0f);           // 1 2 3 4
    numbers.Remove(0, 1);        // 2 3 4
    numbers.InsertAt(0, 1.0f);   // 1 2 3 4
    numbers.RemoveFast(0, 2);    // 3 4
    numbers.AddCopies(3, 5.0f);  // 3 4 5 5 5
    numbers[3] = 55.0f;
    numbers[4] = 55.0f;  // 3 4 5 55 55
    numbers[3] = 6.0f;
    numbers[4] = 7.0f;          // 3 4 5 6 7
    numbers.Remove(1, 3);       // 3 7
    numbers.InsertAt(0, 2.0f);  // 2 3 7
    numbers.InsertAt(0, 1.0f);  // 1 2 3 7
    numbers.InsertAt(3, 6.0f);
    numbers.InsertAt(3, 5.0f);
    numbers.InsertAt(3, 4.0f);  // 1 2 3 4 5 6 7
    numbers.RemoveLast();       // 1 2 3 4 5 6
    numbers.RemoveFast(0, 1);   // 6 2 3 4 5
    numbers.RemoveFast(0, 1);   // 5 2 3 4
    numbers[0] = 7.0f;
    numbers[numbers.iSize - 1] = 2.0f;  // 7 2 3 2
    numbers.Clear(false);
    numbers.Clear(true);
}
