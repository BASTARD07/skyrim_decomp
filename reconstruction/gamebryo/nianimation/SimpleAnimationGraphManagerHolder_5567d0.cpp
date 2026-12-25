// Source exposure: mixed (community declarations; the image's run-time type information; sibling sources; the pinned image listing).
// Code origin: adapted from the cited sibling bodies and the cited community body, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_1_o2.cpp:808
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_1_o2.cpp:1060
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140002460.cpp:28
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_e_f4.cpp:355 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142790000_6_f4.cpp:53 resembles BSTSmartPointer::Reset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5567d0 SimpleAnimationGraphManagerHolder::~SimpleAnimationGraphManagerHolder
// CI hash: 0x5567d0 ??_GSimpleAnimationGraphManagerHolder@@UEAAPEAXI@Z
// Adapted bodies: SimpleAnimationGraphManagerHolder::~SimpleAnimationGraphManagerHolder follows the first cited sibling body and SimpleAnimationGraphManagerHolder::ClearLoadingTask the second, neither named there; BSSafeSleep follows the third (CC0-1.0). BSTSmartPointer::Release follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:13 (MIT)
#include "SimpleAnimationGraphManagerHolder_5567d0.h"

// Ends the loading and lets go of the graphs. The compared function is the deleting form, with this body inside.
SimpleAnimationGraphManagerHolder::~SimpleAnimationGraphManagerHolder()
{
    ClearLoadingTask();
    animationGraphManager.Reset();
}
