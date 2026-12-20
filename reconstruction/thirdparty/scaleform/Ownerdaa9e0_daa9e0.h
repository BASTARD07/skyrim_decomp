// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through GASRefCountCollector.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd12510 (thirdparty/scaleform/Ownerd12510_d12510): source copied, the class name replaced, slot 05 and the second base left out.
// Ownerdaa9e0, ReleaseChildren, Walk1Children, RestoreChildren: GUESS(low) STANDIN; the class is not identified; filed here because its table also holds functions that are matched in this folder
// CollectedObject, Unk_00, kWalkRelease, kWalk1, kWalkRestore: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>

#include "CollectedObject.h"

class Ownerdaa9e0 : public CollectedObject
{
public:
    // override (CollectedObject)
    void Unk_00(GASRefCountCollector* a_collector, std::int32_t a_walk) override;  // 00

    // The walks of the class. Slot 00 calls them; they are not reconstructed here.
    void ReleaseChildren(GASRefCountCollector* a_collector);
    void Walk1Children(GASRefCountCollector* a_collector);
    void RestoreChildren(GASRefCountCollector* a_collector);
};
