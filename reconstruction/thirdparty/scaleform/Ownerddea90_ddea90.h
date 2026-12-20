// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through GASRefCountCollector.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd12510 (thirdparty/scaleform/Ownerd12510_d12510): source copied, names replaced by placeholders.
// Ownerddea90, ReleaseChildren, Walk1Children, RestoreChildren: GUESS(low) STANDIN; the class is not identified; filed here because its table also holds functions that are matched in this folder
// CollectedObjectWith, CollectedPart, Check, Unk_00, Unk_05: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>

#include "CollectedObject.h"

class Ownerddea90 : public CollectedObjectWith<20>, public CollectedPart
{
public:
    // override (CollectedObject)
    void Unk_00(GASRefCountCollector* a_collector, std::int32_t a_walk) override;  // 00
    bool Unk_05(void* a_arg, const void* a_object) override;                       // 05

    void ReleaseChildren(GASRefCountCollector* a_collector);
    void Walk1Children(GASRefCountCollector* a_collector);
    void RestoreChildren(GASRefCountCollector* a_collector);
};
