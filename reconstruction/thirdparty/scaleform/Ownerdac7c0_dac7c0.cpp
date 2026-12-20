// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through GASRefCountCollector.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd12510 (thirdparty/scaleform/Ownerd12510_d12510): source copied, the class name and the size of the first base replaced.
// Adapted bodies: none.
// 0xdac7c0 Ownerdac7c0::Unk_00
// 0xdac7a0 Ownerdac7c0::Unk_05
// CI hash: 0xdac7c0 ?Unk_00@Ownerdac7c0@@UEAAXPEAUGASRefCountCollector@@H@Z
// CI hash: 0xdac7a0 ?Unk_05@Ownerdac7c0@@UEAA_NPEAXPEBX@Z
#include "Ownerdac7c0_dac7c0.h"

// Runs the class's own walk that a_walk names. Any other value does nothing.
void Ownerdac7c0::Unk_00(GASRefCountCollector* a_collector, std::int32_t a_walk)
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
bool Ownerdac7c0::Unk_05(void* a_arg, const void* a_object)
{
    if (this == a_object) {
        return true;
    }
    return CollectedPart::Check(a_arg, a_object);
}
