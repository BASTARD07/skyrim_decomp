// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2fdfd0 TESObjectREFR::Function2fdfd0
// Adapted bodies: none
#include "TESObjectREFR_2fdfd0.h"

// True when the reference already owns an animation graph manager, or when its 3D root passes the
// node test; the manager fetched for the test is released before returning.
bool TESObjectREFR::Function2fdfd0()
{
    bool result;
    {
        BSTSmartPointer<BSAnimationGraphManager> manager;
        result = animationGraphManagerHolder.GetAnimationGraphManagerImpl(manager) ||
                 NiAVObject::Function2e56b0(Get3D2());
    }
    return result;
}
