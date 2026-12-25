// Source exposure: mixed (sibling sources; the pinned image listing; the sources the included header names).
// Code origin: adapted from the cited sibling bodies, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_1_o2.cpp:808
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_1_o2.cpp:1060
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140002460.cpp:28
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5567d0 SimpleAnimationGraphManagerHolder::~SimpleAnimationGraphManagerHolder
// CI hash: 0x5567d0 ??_GSimpleAnimationGraphManagerHolder@@UEAAPEAXI@Z
// Adapted bodies: SimpleAnimationGraphManagerHolder::~SimpleAnimationGraphManagerHolder from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_1_o2.cpp:808, which has no name there (CC0-1.0)
#include "SimpleAnimationGraphManagerHolder_5567d0.h"

// Ends the loading and lets go of the graphs. The compared function is the deleting form, with this body inside.
SimpleAnimationGraphManagerHolder::~SimpleAnimationGraphManagerHolder()
{
    ClearLoadingTask();
    // The cited sibling body lets go of the graphs here too, before the members are destroyed.
    animationGraphManager.Reset();
}
