// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through GASRefCountCollector.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Adapted bodies: none.
// 0xd12510 Ownerd12510::Unk_00
// 0xd12410 Ownerd12510::Unk_05
// CI hash: 0xd12510 ?Unk_00@Ownerd12510@@UEAAXPEAUGASRefCountCollector@@H@Z
// CI hash: 0xd12410 ?Unk_05@Ownerd12510@@UEAA_NPEAXPEBX@Z
#include "Ownerd12510_d12510.h"

// Runs the class's own walk that a_walk names. Any other value does nothing.
void Ownerd12510::Unk_00(GASRefCountCollector* a_collector, std::int32_t a_walk)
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
bool Ownerd12510::Unk_05(void* a_arg, const void* a_object)
{
    if (this == a_object) {
        return true;
    }
    return CollectedPart::Check(a_arg, a_object);
}
