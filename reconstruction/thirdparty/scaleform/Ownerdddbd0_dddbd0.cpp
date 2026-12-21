// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through GASRefCountCollector.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd12510 (thirdparty/scaleform/Ownerd12510_d12510): source copied, the class name and the size of the first base replaced.
// Adapted bodies: none.
// 0xdddbd0 Ownerdddbd0::Unk_00
// 0xdddbb0 Ownerdddbd0::Unk_05
// CI hash: 0xdddbd0 ?Unk_00@Ownerdddbd0@@UEAAXPEAUGASRefCountCollector@@H@Z
// CI hash: 0xdddbb0 ?Unk_05@Ownerdddbd0@@UEAA_NPEAXPEBX@Z
#include "Ownerdddbd0_dddbd0.h"

// Runs the class's own walk that a_walk names. Any other value does nothing.
void Ownerdddbd0::Unk_00(GASRefCountCollector* a_collector, std::int32_t a_walk)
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

// Says whether a_object is this object, and otherwise asks the second base.
bool Ownerdddbd0::Unk_05(void* a_arg, const void* a_object)
{
    if (this == a_object) {
        return true;
    }
    return CollectedPart::Check(a_arg, a_object);
}
