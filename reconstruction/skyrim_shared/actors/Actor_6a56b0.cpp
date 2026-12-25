// Source exposure: mixed (community headers; CrashLogger PDB names and layout; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a56b0 Actor::SetPathfindingGoal
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_e_f4.cpp:431
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_9_f2.cpp:106 resembles BSPathingAvoidNodeArray::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_9_f2.cpp:112 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:18771 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140260000_4_o2.cpp:540 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_e_f4.cpp:36 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "Actor_6a56b0.h"

// Lets the actor's process update the places a path request keeps away from, then hands the request to the actor's mover.
bool Actor::SetPathfindingGoal(const BSTSmartPointer<BSPathingRequest>& a_request)
{
    AutoMemContext context(kMemoryContext);
    if (a_request && currentProcess) {
        BSPathingAvoidNodeArray* avoidNodes = a_request->restrictions.avoidNodeArray.get();
        currentProcess->Function6f41d0(this, avoidNodes);
        a_request->restrictions.avoidNodeArray = NiPointer<BSPathingAvoidNodeArray>(avoidNodes);
    }
    return GetActorMover()->Function78fca0(a_request);
}
