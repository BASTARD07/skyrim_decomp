// Source exposure: mixed (names from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: the sort restates the merged thirdparty/scaleform/ReadingOrderLess_d3bec0.h; the text is in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh-reconstruction.json
// 0xd3ca80 QuickSortSliced
// Adapted bodies: none
#include "TabIndexSortFunctor_d3ca80.h"

// Sorts a list of characters into the tab order.
template void Alg::QuickSortSliced<CharacterArray, TabIndexSortFunctor>(
    CharacterArray& array, std::size_t start, std::size_t end, TabIndexSortFunctor less);
