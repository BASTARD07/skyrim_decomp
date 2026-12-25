// Source exposure: mixed (community declarations; sibling sources; sibling symbol map; merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_9_o2.cpp:78
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405c0000_d_o2.cpp:234 (the merge step)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405c0000_d_o2.cpp:222 (begin and end)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_9_f4_mbsscraparray-bstarray.cpp:37 (BSTArray::Add)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_9_f4_mbsscraparray-bstarray.cpp:48 (BSTArray::GetItemIndex)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_6_f5_mbsscraparray-bstarrayheap-bstarray-nipoint3copy.cpp:47 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: TESNPC::GenerateFlattenedHeadPartArray, MergeHeadPartsFunctor::operator(), BSTArray::begin, BSTArray::end, BSTArray::Add and BSTArray::GetItemIndex, after f4blk_1405b0000_9_o2.cpp:78, f4blk_1405c0000_d_o2.cpp:234 and :222, and f4blk_1405b0000_9_f4_mbsscraparray-bstarray.cpp:37 and :48
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_d_f4_mbsscraparray-bstarray.cpp:48 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_d_f4_mbsscraparray-bstarray.cpp:50 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3c39c0 TESNPC::GenerateFlattenedHeadPartArray
#include "TESNPC_3c39c0.h"

// Lists the actor base's head parts with all their extra parts, then the race's default parts for the types still missing.
void TESNPC::GenerateFlattenedHeadPartArray(BSScrapArray<BGSHeadPart*>& a_headParts)
{
    std::uint32_t usedFlags = 0;
    Function3ca2e0(TESNPCHelper::MergeHeadPartsFunctor(a_headParts, usedFlags));

    TESRace* const actorRace = race;
    if (actorRace) {
        const TESRace::FaceRelatedData* const faceData = actorRace->faceRelatedData[IsFemale()];
        if (faceData) {
            const BSTArray<BGSHeadPart*>* const defaults = faceData->headParts;
            if (defaults) {
                const TESNPCHelper::MergeHeadPartsFunctor mergeHeadParts(a_headParts, usedFlags);
                BGSHeadPart**                             part = defaults->begin();
                BGSHeadPart** const                       last = defaults->end();
                for (; part != last; ++part) {
                    if (mergeHeadParts(*part) != BSContainer::Continue) {
                        break;
                    }
                }
            }
        }
    }
}
