// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xbb3060 (bshavok/BSBoneSwitchGenerator_bb3060): source copied, class and value replaced.
// BSPassByTargetTriggerModifier: EXE_RTTI STANDIN; the class of the table that its constructor stores; partial view straight on hkbNode, because hkbModifier between them has no loaded-object constructor in this repository
// kUserDataBits: GUESS(low); the meaning of the bits is not known
#pragma once

#include "hkbNode.h"

class BSPassByTargetTriggerModifier : public hkbNode
{
public:
    // Used on an object that was loaded from a file. It sets bits of userData and leaves the other loaded data as it is.
    BSPassByTargetTriggerModifier(hkFinishLoadedObjectFlag a_flag);
};
