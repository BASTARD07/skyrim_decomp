// Source exposure: mixed (community headers; CrashLogger PDB names and sizes; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbc1a80 BSAnimationGraphManager::Functionbc1a80
// Adapted bodies: the array and pointer accessors in the header, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h and BSTSmartPointer.h (MIT); shortened, without assertions.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141600000_b_o2.cpp:59 resembles the compared loop: BSAnimationGraphManager::ResetChannelArray (opened after the draft matched; nothing was adapted from it; CC0-1.0)
#include "BSAnimationGraphManager_bc1a80.h"

// Hands the manager's bound channels to every graph it holds.
void BSAnimationGraphManager::Functionbc1a80()
{
    for (auto *graph = graphs.begin(), *last = graphs.end(); graph != last; ++graph) {
        (*graph)->sub_140AEFD90(boundChannels);
    }
}
