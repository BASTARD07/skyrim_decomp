// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: the body follows the merged 0xd698f0 (reconstruction/thirdparty/scaleform/ASGCReleased698f0.cpp); offsets and callees are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd15af0 ASGCReleasedd15af0::ReleaseChildren
// CI hash: 0xd15af0 ?ReleaseChildren@ASGCReleasedd15af0@@QEAAXPEAUGASRefCountCollector@@@Z
// Labels: ASGCReleasedd15af0.h.
// Adapted bodies: ASGCReleasedd15af0::ReleaseChildren, from ASGCReleased698f0::ReleaseChildren of the merged thirdparty/scaleform/ASGCReleased698f0.cpp (MIT).
#include "ASGCReleasedd15af0.h"

// Walks what the object holds: the base object's children, the two child nodes and the member table.
void ASGCReleasedd15af0::ReleaseChildren(GASRefCountCollector* a_collector)
{
    GASObject::ReleaseChildren(a_collector);
    ReleaseChildd15af0(child68, a_collector);
    ReleaseChildd15af0(child70, a_collector);
    table.Released159d0(a_collector);
}
