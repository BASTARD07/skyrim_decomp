// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim_shared/refs/TESObjectREFRTyped.h and skyrim_shared/actors/ActorTargetPrefix.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_c_o2.cpp:47
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141253a80.cpp:228 resembles CopyPoint (that file was not opened; nothing was adapted from it; CC0-1.0)
// Adapted bodies: P2062::TESObjectREFRTyped::Function2f1050, from src/f4staging/f4blk_140400000_c_o2.cpp (0x14040c220) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Adapted bodies: none known for CopyPoint. The origin check reports it as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141253a80.cpp:228 (CC0-1.0).
// a_x, pos: GUESS(low)
// P2062, TESObjectREFRTyped, NiPoint3, Function2f1050, UpdatePosition: from skyrim_shared/refs/TESObjectREFRTyped.h, labelled there
// data, location: from skyrim_shared/actors/ActorTargetPrefix.h, labelled there
// in, out: GUESS(low) STANDIN; placeholder names
// CopyPoint: GUESS(low)
#pragma once

#include "skyrim_shared/actors/ActorTargetPrefix.h"
#include "skyrim_shared/refs/TESObjectREFRTyped.h"

// Copies a point, the x coordinate last.
inline void CopyPoint(P2062::NiPoint3& out, const P2062::NiPoint3& in)
{
    out.y = in.y;
    out.z = in.z;
    out.x = in.x;
}
