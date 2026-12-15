// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf9da80 BSPSysHavokUpdateModifier::IsEqual
// Adapted bodies: none
#include "BSPSysHavokUpdateModifier_f9da80.h"

bool BSPSysHavokUpdateModifier::IsEqual(NiObject* a_object)
{
    bool equal = NiPSysMeshUpdateModifier::IsEqual(a_object);
    if (equal) {
        const auto* other = static_cast<const BSPSysHavokUpdateModifier*>(a_object);
        NiObject* mine = linkedObject50;
        NiObject* theirs = other->linkedObject50;
        equal &= (!mine && !theirs) || (mine && theirs && mine->IsEqual(theirs));
    }
    return equal;
}
