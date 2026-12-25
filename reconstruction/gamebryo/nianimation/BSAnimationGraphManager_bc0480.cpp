// Source exposure: mixed (community headers; CrashLogger PDB names and sizes; sibling sources; the pinned image listing).
// Code origin: original, written from the listing, except the helpers in the header, which follow the sources cited below; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbc0480 BSAnimationGraphManager::Functionbc0480
// Adapted bodies: BSTArrayIterator, from the first sister file cited below, without its const base class; the array and pointer accessors in the header, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h and BSTSmartPointer.h (MIT); shortened, without assertions. The lock guard and its Unlock body come from the included shared headers bscore/BSSpinLockGuard_199fa0.h and bscore/BSSpinLock.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141600000_9_o2.cpp:358
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1416f0000_7_f4.cpp:157 resembles the locked walk: BSAnimationGraphManager::ForEachAnimationGraph (opened after the draft matched; a relative, not the same function; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_f_o2.cpp:57 resembles the locked walk: an instance of ForEachAnimationGraph (opened after the draft matched; a relative, not the same function; CC0-1.0)
#include "BSAnimationGraphManager_bc0480.h"

// Runs the step on every graph the manager holds, under the update lock. The result is false when any graph failed.
bool BSAnimationGraphManager::Functionbc0480()
{
    BSSpinLockGuard guard(updateLock);
    bool            succeeded = true;
    for (auto graph = graphs.begin(), last = graphs.end(); graph != last; ++graph) {
        if (*graph) {
            succeeded &= (*graph)->sub_140AEF530();
        }
    }
    return succeeded;
}
