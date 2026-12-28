// Source exposure: mixed (names and declarations from main's TESPackage_49c240.h; the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: TESPackage::CopyAllFlags.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// a_source: GUESS(low)
// 0x496fb0 TESPackage::CopyAllFlags
// CI hash: 0x496fb0 ?CopyAllFlags@TESPackage@@QEAAXAEBV1@@Z
// TESPackage::CopyAllFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name the merged package header of skyrim/ai for 0x680db0 gives this address, body adapted from the file named below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_7_o2.cpp:879
// Adapted bodies: TESPackage::CopyAllFlags, from src/f4staging/f4blk_140710000_7_o2.cpp (0x1407179d0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TESPackage_496fb0.h"

// Copies the behavior flags, most option flags, the combat style and the speed from another package.
void TESPackage::CopyAllFlags(const TESPackage& a_source)
{
    SetBehaviorFlag(0, a_source.HasBehaviorFlag(0));
    SetBehaviorFlag(1, a_source.HasBehaviorFlag(1));
    SetBehaviorFlag(2, a_source.HasBehaviorFlag(2));
    SetBehaviorFlag(3, a_source.HasBehaviorFlag(3));
    SetBehaviorFlag(4, a_source.HasBehaviorFlag(4));
    SetBehaviorFlag(5, a_source.HasBehaviorFlag(5));
    SetBehaviorFlag(6, a_source.HasBehaviorFlag(6));
    SetBehaviorFlag(7, a_source.HasBehaviorFlag(7));
    SetBehaviorFlag(8, a_source.HasBehaviorFlag(8));
    SetBehaviorFlag(9, a_source.HasBehaviorFlag(9));
    SetPackFlag(23, a_source.HasPackFlag(23));
    SetPackFlag(20, a_source.HasPackFlag(20));
    SetPackFlag(21, a_source.HasPackFlag(21));
    SetPackFlag(13, a_source.HasPackFlag(13));
    SetPackFlag(17, a_source.HasPackFlag(17));
    SetPackFlagInverted(27, a_source.LacksPackFlag(27));
    combatStyle = a_source.combatStyle;
    SetPackFlag(26, a_source.HasPackFlag(26));
    SetPackFlag(22, a_source.HasPackFlag(22));
    SetPackFlag(19, a_source.HasPackFlag(19));
    SetPackFlag(18, a_source.HasPackFlag(18));
    SetPackFlagInverted(28, a_source.LacksPackFlag(28));
    SetPackFlag(29, a_source.HasPackFlag(29));
    packData.maxSpeed = a_source.packData.maxSpeed;
}
