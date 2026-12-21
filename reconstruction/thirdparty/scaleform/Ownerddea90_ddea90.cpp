// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through GASRefCountCollector.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd12510 (thirdparty/scaleform/Ownerd12510_d12510): source copied, the class name and the size of the first base replaced.
// Adapted bodies: none.
// 0xddea90 Ownerddea90::Unk_00
// 0xddea70 Ownerddea90::Unk_05
// CI hash: 0xddea90 ?Unk_00@Ownerddea90@@UEAAXPEAUGASRefCountCollector@@H@Z
// CI hash: 0xddea70 ?Unk_05@Ownerddea90@@UEAA_NPEAXPEBX@Z
#include "Ownerddea90_ddea90.h"

// Runs the class's own walk that a_walk names. Any other value does nothing.
void Ownerddea90::Unk_00(GASRefCountCollector* a_collector, std::int32_t a_walk)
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
bool Ownerddea90::Unk_05(void* a_arg, const void* a_object)
{
    if (this == a_object) {
        return true;
    }
    return CollectedPart::Check(a_arg, a_object);
}
