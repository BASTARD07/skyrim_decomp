// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x554220 IAnimationGraphManagerHolder::NotifyAnimationGraph
// Adapted bodies: none
#include "IAnimationGraphManagerHolder_554220.h"

// Takes the holder's animation graph manager and forwards the event name to it, keeping the manager's
// own answer only when the holder handed one over.
bool IAnimationGraphManagerHolder::NotifyAnimationGraph(const BSFixedString& a_eventName)
{
    BSTSmartPointer<BSAnimationGraphManager> manager;
    bool result = GetAnimationGraphManagerImpl(manager);
    if (manager) {
        result = manager->NotifyAnimationGraph(a_eventName);
    }
    return result;
}
