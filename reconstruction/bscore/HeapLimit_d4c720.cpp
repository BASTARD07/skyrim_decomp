// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names and layouts; merged units).
// Code origin: adapted from the sibling body cited below and corrected to the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: HeapLimit::OnExceedLimit from the sibling line below; the inline bodies named in the header
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420b0000_b_o2.cpp:204
// 0xd4c720 GFxMovieDef::MemoryContextImpl::HeapLimit::OnExceedLimit
#include "HeapLimit_d4c720.h"

// The heap went over its limit. While it has grown little since the last collection and the raised limit
// stays within the user's, the limit is just raised; otherwise unused objects are collected first and
// the limit is raised only when the user's would be passed. Always lets the allocation go on.
bool GFxMovieDef::MemoryContextImpl::HeapLimit::OnExceedLimit(GMemoryHeap* a_heap, std::size_t a_overLimit)
{
    const std::size_t  used = a_heap->GetFootprint();
    const std::size_t  limit = a_heap->GetLimit();
    const std::int64_t growth = static_cast<std::int64_t>(used - LastCollectionFootprint);
    const std::size_t  raisedLimit = (limit + a_overLimit) + static_cast<std::size_t>(used * HeapLimitMultiplier);

    if (growth >= static_cast<std::int64_t>(used * HeapLimitMultiplier) || (UserLevelLimit != 0 && raisedLimit > UserLevelLimit)) {
        Collect(a_heap);
        if (UserLevelLimit != 0 && raisedLimit > UserLevelLimit) {
            if (a_overLimit > used - LastCollectionFootprint) {
                CurrentLimit = limit + (a_overLimit - (used - LastCollectionFootprint));
                a_heap->SetLimit(CurrentLimit);
                CurrentLimit = a_heap->GetLimit();
            } else {
                a_heap->SetLimit(CurrentLimit);
                CurrentLimit = a_heap->GetLimit();
            }
        }
    } else {
        a_heap->SetLimit(raisedLimit);
        CurrentLimit = a_heap->GetLimit();
    }
    return true;
}
