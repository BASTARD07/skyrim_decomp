// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_f_o2.cpp:8
// 0xcecf20 AbstractHeap::CleanEnd
// CI hash: 0xcecf20 ?CleanEnd@AbstractHeap@@QEAAXXZ
// Adapted bodies: CleanEnd follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "AbstractHeap_cecf20.h"

void AbstractHeap::CleanEnd()
{
    RemoveFreeEnd();
    ReturnUnusedPages();
}
