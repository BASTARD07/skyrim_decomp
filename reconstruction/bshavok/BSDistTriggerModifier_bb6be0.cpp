// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xbb3060 (bshavok/BSBoneSwitchGenerator_bb3060): source copied, class and value replaced.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Adapted bodies: none.
// 0xbb6be0 BSDistTriggerModifier::BSDistTriggerModifier
// CI hash: 0xbb6be0 ??0BSDistTriggerModifier@@QEAA@UhkFinishLoadedObjectFlag@@@Z
#include "BSDistTriggerModifier_bb6be0.h"

namespace
{
    // The bits of userData that this class sets.
    constexpr std::uint64_t kUserDataBits = 0x1;
}

// Sets the class's bits of userData after the node base is rebuilt.
BSDistTriggerModifier::BSDistTriggerModifier(hkFinishLoadedObjectFlag a_flag) :
    hkbNode(a_flag)
{
    userData |= kUserDataBits;
}
