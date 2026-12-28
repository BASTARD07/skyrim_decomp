// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbb5400 BSOffsetAnimationGenerator::sub_140AD6E10
// Adapted bodies: none
#include "BSOffsetAnimationGenerator_bb5400.h"

// Releases the two stored arrays and the member at 0x38, then runs the base cleanup.
void BSOffsetAnimationGenerator::sub_140AD6E10()
{
    unk88.ClearAndDeallocate();
    unk78.ClearAndDeallocate();

    unk38.~Member38();
    hkbBindable::sub_1409F5AD0();
}
