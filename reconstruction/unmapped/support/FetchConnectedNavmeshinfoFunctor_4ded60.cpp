// Source exposure: mixed (community declarations, the 2013 map, CrashLogger names, sibling sources through BSTArray_ce0a20.h and the pinned image).
// Code origin: the scrap array twin of the merged 0x4dee10, using the existing functor and array.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4ded60 FetchConnectedNavmeshinfoFunctor<BSScrapArrayAllocator>::operator()
// Adapted bodies: the compared body, from its twin 0x4dee10 (unmapped/support/FetchConnectedNavmeshinfoFunctor_4dee10)
#include "FetchConnectedNavmeshinfoFunctor_4ded60.h"

// Records each navmesh once and stops the current branch on a repeat.
template <>
BSContainer::ForEachResult FetchConnectedNavmeshinfoFunctor<BSScrapArrayAllocator>::operator()(const BSNavmeshInfo_4dd310& a_info)
{
    BSContainer::ForEachResult result = BSContainer::ForEachResult::kStop;
    if (infos.Find(&a_info) == BSTArrayBase::kNoIndex) {
        // NOTE: The original assumes the array has room for the new entry after growth.
        infos.AddUnchecked(&a_info);
        result = BSContainer::ForEachResult::kContinue;
    }
    return result;
}
