// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim_shared/refs/TESObjectREFRTyped.h and skyrim_shared/actors/ActorTargetPrefix.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2f1050 P2062::TESObjectREFRTyped::Function2f1050
// CI hash: 0x2f1050 ?Function2f1050@TESObjectREFRTyped@P2062@@QEAAXM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_c_o2.cpp:47
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141253a80.cpp:228 resembles CopyPoint (that file was not opened; nothing was adapted from it; CC0-1.0)
// Adapted bodies: P2062::TESObjectREFRTyped::Function2f1050, from src/f4staging/f4blk_140400000_c_o2.cpp (0x14040c220) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Adapted bodies: none known for CopyPoint. The origin check reports it as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141253a80.cpp:228 (CC0-1.0).
// x, y, z: from skyrim_shared/actors/ActorTargetPrefix.h, labelled there
#include "TESObjectREFRTyped_2f1050.h"

// Sets the x value of the location and passes the resulting location to UpdatePosition.
void P2062::TESObjectREFRTyped::Function2f1050(float a_x)
{
    data.location.x = a_x;
    NiPoint3 pos;
    CopyPoint(pos, data.location);
    UpdatePosition(pos);
}
