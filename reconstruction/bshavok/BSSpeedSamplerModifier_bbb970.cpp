// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xbb3060 (bshavok/BSBoneSwitchGenerator_bb3060): source copied, class and value replaced.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Adapted bodies: none.
// 0xbbb970 BSSpeedSamplerModifier::BSSpeedSamplerModifier
// CI hash: 0xbbb970 ??0BSSpeedSamplerModifier@@QEAA@UhkFinishLoadedObjectFlag@@@Z
#include "BSSpeedSamplerModifier_bbb970.h"

namespace
{
    // The bits of userData that this class sets.
    constexpr std::uint64_t kUserDataBits = 0x2;
}

// Sets the class's bits of userData after the node base is rebuilt.
BSSpeedSamplerModifier::BSSpeedSamplerModifier(hkFinishLoadedObjectFlag a_flag) :
    hkbNode(a_flag)
{
    userData |= kUserDataBits;
}
