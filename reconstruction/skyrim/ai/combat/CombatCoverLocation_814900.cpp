// Source exposure: mixed (the pinned image listing; the executable's run-time type information; skyrim/ai/combat/CombatCoverLocation_816230.h, labelled there; the unit of pull request 4233).
// Code origin: adapted from the unit of the same name in pull request 4233 by CameronGBell (commit a0da967499, withdrawn there before the merge), and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x814900 CombatCoverLocation::CombatCoverLocation
// CI hash: 0x814900 ??0CombatCoverLocation@@QEAA@AEBUCombatCover_814900@@AEBUCombatCoverSource814900@@M@Z
// Adapted bodies: CombatCoverLocation::CombatCoverLocation and MakeZeroPoint814900 follow that unit of pull request 4233.
// a_cover, a_source, a_value: GUESS(low)
#include "CombatCoverLocation_814900.h"

// Returns a point with all three components zero.
inline NiPoint3 MakeZeroPoint814900()
{
    NiPoint3 point;
    point.x = 0.0f;
    point.y = 0.0f;
    point.z = 0.0f;
    return point;
}

// Copies the cover, takes unk90 from it again, takes one number and one point from the source and keeps a_value; two points start at the shared origin.
// kCoverFlag2 is set when the cover's fourth byte is not zero. kCoverFlag1 is set then too, and also when the cover's first byte is below the source's unk10.
CombatCoverLocation::CombatCoverLocation(const CombatCover_814900& a_cover, const CombatCoverSource814900& a_source, float a_value) :
    cover(a_cover),
    unk68(0),
    unk6C(g_pointOrigin331c458),
    unk78(g_pointOrigin331c458),
    unk84(MakeZeroPoint814900()),
    unk90(0),
    flags(0),
    unk98(a_value)
{
    unk68 = a_source.unk00;
    unk84 = a_source.unk28;
    unk90 = a_cover.unk20;
    SetFlag(kCoverFlag2, a_cover.unk03 != 0);
    SetFlag(kCoverFlag1, a_cover.unk03 != 0 || a_cover.unk00 < a_source.unk10);
}
