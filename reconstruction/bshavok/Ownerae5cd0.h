// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xae6ae0 (bshavok/hkbPoweredRagdollControlsModifier_ae6ae0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// unk48: GUESS(low) STANDIN; the members are not known yet
// Functionae5cd0, Ownerae5cd0: GUESS(low) STANDIN
#pragma once
#include "hkbPoweredRagdollControlsModifier_ae6ae0.h"

class Ownerae5cd0 : public hkbNode
{
public:
    Ownerae5cd0(hkFinishLoadedObjectFlag a_flag) : hkbNode(a_flag) {}

    static const void* Functionae5cd0();

    // The object fits a 0x90-byte stack buffer (GetVtable); the exact size is not known.
    std::uint8_t unk48[0x48];  // 48
};
