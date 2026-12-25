// Source exposure: mixed (sibling sources; community declarations; the pinned image listing).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d30000_a_f5.cpp:371
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x65a5d0 Main::OnIdle_UpdateHighActorsArraySorted
// Adapted bodies: Main::OnIdle_UpdateHighActorsArraySorted from the cited sibling
#include "Main_65a5d0.h"

static constexpr std::uint32_t kMemoryContext = 0x68;
static constexpr float         kNoLimit = 3.402823466e+38f;

// Collects the high actors within a distance, ordered by how far away they are.
void Main::OnIdle_UpdateHighActorsArraySorted(float fMaxDistance)
{
    AutoMemContext context(kMemoryContext);
    g_array32307a0.Clear(true);
    float squaredDistance = fMaxDistance == kNoLimit ? fMaxDistance : fMaxDistance * fMaxDistance;
    ForEach(g_processLists219e570->highActorHandles, HighActorSortLambda{ squaredDistance });
    ArraySort<ActorOrder>(g_array32307a0);
}
