// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Adapted bodies: none.
// 0xbb3060 BSBoneSwitchGenerator::BSBoneSwitchGenerator
// CI hash: 0xbb3060 ??0BSBoneSwitchGenerator@@QEAA@UhkFinishLoadedObjectFlag@@@Z
#include "BSBoneSwitchGenerator_bb3060.h"

namespace
{
    // The bits of userData that this class sets.
    constexpr std::uint64_t kUserDataBits = 0x1;
}

// Sets the class's bits of userData after the node base is rebuilt.
BSBoneSwitchGenerator::BSBoneSwitchGenerator(hkFinishLoadedObjectFlag a_flag) :
    hkbNode(a_flag)
{
    userData |= kUserDataBits;
}
