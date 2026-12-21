// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through GASRefCountCollector.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd12510 (thirdparty/scaleform/Ownerd12510_d12510): source copied, the class name replaced, slot 05 and the second base left out.
// Adapted bodies: none.
// 0xdc02e0 Ownerdc02e0::Unk_00
// CI hash: 0xdc02e0 ?Unk_00@Ownerdc02e0@@UEAAXPEAUGASRefCountCollector@@H@Z
#include "Ownerdc02e0_dc02e0.h"

// Runs the class's own walk that a_walk names. Any other value does nothing.
void Ownerdc02e0::Unk_00(GASRefCountCollector* a_collector, std::int32_t a_walk)
{
    switch (a_walk) {
    case kWalkRelease:
        ReleaseChildren(a_collector);
        break;
    case kWalk1:
        Walk1Children(a_collector);
        break;
    case kWalkRestore:
        RestoreChildren(a_collector);
        break;
    default:
        break;
    }
}
