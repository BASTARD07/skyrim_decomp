// Source exposure: mixed (the pinned image listing; community declarations; the sources of the included headers).
// Code origin: original declarations; offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashMapTable, HashMapTable::ForEach, a_functor: from bscore/BSTHashMap_3d5c70.h; FileVisitor_3e9050, a_name, a_clip: from TESRace_3e9050.h; BSFixedString: from bscore/BSFixedString.h; labelled there
// FixedStrings::GetSingleton, FixedStrings::hitFrame, FixedStrings::preHitFrame, FixedStrings::weaponSwing, FixedStrings::weaponLeftSwing, FixedStrings::attackWinStart, FixedStrings::attackWinEnd: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); here they are in FixedStrings_3ea820
// FixedStrings_3ea820: GUESS(low) STANDIN; the merged bscore/FixedStrings_1544f0.h brings a string class of its own, which does not go with the one of TESRace_3e9050.h
// ClipData_3ea820, GetEventTime: GUESS(low) STANDIN; as ClipData_449f20 in FreeFunction_449f20.h, here with the string class
// a_event, a_time, unk000, unk350, g_pairedPrefix18620c0, g_bashText18620c8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTHashMap_3d5c70.h"
#include "bscore/BSTHashMap_4d1910.h"
#include "bscore/ForEachResult.h"
#include "skyrim_shared/actors/TESRace_3e9050.h"
#include "unmapped/support/FreeFunction_3ec3b0.h"

// The shared table of names. Partial view: only the names used here.
class FixedStrings_3ea820
{
public:
    static FixedStrings_3ea820* GetSingleton();  // callee at 0x1544f0

    std::uint8_t  unk000[0x348];    // 000
    BSFixedString hitFrame;         // 348
    std::uint8_t  unk350[0x188];    // 350
    BSFixedString preHitFrame;      // 4D8
    BSFixedString weaponSwing;      // 4E0
    BSFixedString weaponLeftSwing;  // 4E8
    BSFixedString attackWinStart;   // 4F0
    BSFixedString attackWinEnd;     // 4F8
};
static_assert(offsetof(FixedStrings_3ea820, hitFrame) == 0x348, "FixedStrings_3ea820::hitFrame offset");
static_assert(offsetof(FixedStrings_3ea820, preHitFrame) == 0x4D8, "FixedStrings_3ea820::preHitFrame offset");
static_assert(offsetof(FixedStrings_3ea820, attackWinEnd) == 0x4F8, "FixedStrings_3ea820::attackWinEnd offset");

// The events of one animation clip.
class ClipData_3ea820
{
public:
    // Hands out the time of the first event with this name; false when there is none.
    bool GetEventTime(const BSFixedString& a_event, float& a_time) const;  // callee at 0x53ff20
};

// Parts of the clip names that leave a clip out.
extern const char g_pairedPrefix18620c0[];  // data at 0x18620c0
extern const char g_bashText18620c8[];      // data at 0x18620c8

// compared: 0x3ea820 HashMapTable::ForEach for FileVisitor_3e9050, declared in bscore/BSTHashMap_3d5c70.h
