// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the control-flow shape of OnExceedLimit follows the public Fallout 4 sibling.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420b0000_b_o2.cpp:204 (OnExceedLimit; names and shape, adapted to this build)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling body adapted: OnExceedLimit, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd4c720 GFxMovieDef::MemoryContextImpl::HeapLimit::OnExceedLimit
// Adapted bodies: OnExceedLimit by momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420b0000_b_o2.cpp:204
#include "GFxMovieDef_d4c720.h"

// The heap went over its limit by a_overLimit. Collect when the footprint has grown by the allowed share since
// the last collection, or when raising the limit that way would pass the user's own limit; otherwise raise it.
bool GFxMovieDef::MemoryContextImpl::HeapLimit::OnExceedLimit(GMemoryHeap* a_heap, std::uint64_t a_overLimit)
{
    const std::uint64_t used = a_heap->GetFootprint();
    const std::uint64_t limit = a_heap->GetLimit();
    const std::uint64_t raisedLimit = (limit + a_overLimit) + static_cast<std::uint64_t>(static_cast<float>(used) * limitMultiplier);
    const std::int64_t  growth = static_cast<std::int64_t>(used - lastCollectionFootprint);

    if (growth >= static_cast<std::int64_t>(static_cast<float>(used) * limitMultiplier) ||
        (userLimit != 0 && raisedLimit > userLimit)) {
        // Collecting may move blocks, so the text caches are refreshed and the script collector runs first.
        if (context->textAllocator != nullptr) {
            context->textAllocator->Refreshdfe870(true);
            context->textAllocator->Refreshdfe5b0(true);
        }
        context->refCountCollector->ForceCollect();
        const std::uint64_t collectedUsed = a_heap->GetFootprint();
        lastCollectionFootprint = collectedUsed;

        if (userLimit != 0 && raisedLimit > userLimit) {
            if (a_overLimit > (used - lastCollectionFootprint)) {
                currentLimit = limit + (a_overLimit - (used - lastCollectionFootprint));
                a_heap->SetLimit(currentLimit);
                currentLimit = a_heap->GetLimit();
            } else {
                a_heap->SetLimit(currentLimit);
                currentLimit = a_heap->GetLimit();
            }
        }
    } else {
        a_heap->SetLimit(raisedLimit);
        currentLimit = a_heap->GetLimit();
    }
    return true;
}
