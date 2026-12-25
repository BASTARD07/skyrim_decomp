// Source exposure: mixed (community headers; CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original, written from the listing, except the helpers in the header, which follow the sources named under Adapted bodies; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbe79c0 AnimationFileManagerSingleton::sub_140B09340
// Adapted bodies: the lock guard, from the solved AnimationFileManagerSingleton_be7920.h; the array accessors, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT), shortened. BSSpinLock::Unlock, from the same solved header, where it was written from the listing; it resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:55 (MIT).
#include "AnimationFileManagerSingleton_be79c0.h"

// Runs the request step for every entry of the list while holding the manager's first lock.
void AnimationFileManagerSingleton::sub_140B09340(RequestListbe79c0& a_list)
{
    BSAutoLock<BSSpinLock> guard(lockA);
    for (std::uint32_t i = 0; i < a_list.requests.size(); ++i) {
        Functionbe8c20(a_list.requests[i]);
    }
}
