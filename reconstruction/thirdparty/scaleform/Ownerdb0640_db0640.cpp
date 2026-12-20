// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through GASRefCountCollector.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd12510 (thirdparty/scaleform/Ownerd12510_d12510): source copied, names replaced by placeholders.
// Adapted bodies: none.
// 0xdb0640 Ownerdb0640::Unk_00
// 0xdb0620 Ownerdb0640::Unk_05
// CI hash: 0xdb0640 ?Unk_00@Ownerdb0640@@UEAAXPEAUGASRefCountCollector@@H@Z
// CI hash: 0xdb0620 ?Unk_05@Ownerdb0640@@UEAA_NPEAXPEBX@Z
#include "Ownerdb0640_db0640.h"

// Runs the class's own walk that a_walk names. Any other value does nothing.
void Ownerdb0640::Unk_00(GASRefCountCollector* a_collector, std::int32_t a_walk)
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
bool Ownerdb0640::Unk_05(void* a_arg, const void* a_object)
{
    if (this == a_object) {
        return true;
    }
    return CollectedPart::Check(a_arg, a_object);
}
