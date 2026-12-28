// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing). Includes FxResponseArgs_97da30.h, StatsMenu.h and skyrim_shared/actors/Actor_3308c0.h, labelled there; none of the three GPL-labelled names of the latter is used here
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, written from the pinned image listing.
// 0x97da30 StatsMenu::Function97da30
// a_value, TESFullName, TESFullName::GetFullName, TESRace, TESRace::fullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRace::unk00, TESFullName::Unk_01, TESFullName::Unk_02, TESFullName::Unk_03, TESFullName::Unk_04: GUESS(low)
// PlayerSkills: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerSkills::Function78dc60, a_experience, a_nextExperience: GUESS(low)
// Function992510, Greater, a_first, a_second: GUESS(low)
// kText_1980518: GUESS(low); the name of the movie function that is called
// Actor, ActorValue, ACTOR_VALUE_MODIFIER, FxDelegate, FxResponseArgs, GFxMovieView, GFxValue, TESNPC, Add, GetActorValue, GetActorValueModifier, GetLevel, GetReferenceName, Invoke, SetString, kDamage, kHealth, kMagicka, kStamina: from the included headers, labelled there
// Adapted bodies: none
#pragma once

// race: from skyrim_shared/actors/Actor_3308c0.h, labelled there
// StatsMenu, StatsMenu::Function97da30, uiMovie, PlayerCharacter, GetActorBase, GetSkills, GetUndamagedActorValue, g_player3230778: from unmapped/support/StatsMenu.h, labelled there
#include <cstddef>
#include <cstdint>

#include "FxResponseArgs_97da30.h"
#include "StatsMenu.h"
#include "../../skyrim_shared/actors/Actor_3308c0.h"

// The part of a form that holds its name.
class TESFullName
{
public:
    virtual ~TESFullName();  // declared only
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual const char* GetFullName() const;  // 05
};

// The part of a race that holds its name.
class TESRace
{
public:
    std::uint8_t unk00[0x20];
    TESFullName  fullName;  // 20
};

static_assert(offsetof(TESNPC, race) == 0x158, "TESNPC::race offset");

// The skills of the player; only one function is declared.
class PlayerSkills
{
public:
    void Function78dc60(float* a_experience, float* a_nextExperience);  // callee at 0x78dc60; the merged unmapped/support/FreeFunction_78dc60.h has this body as a free function
};

// The movie function that takes these values.
extern const char kText_1980518[];

// The colour of the meter of an actor value, as a text.
const char* Function992510(ActorValue a_value);  // callee at 0x992510

// The greater of two numbers.
inline float Greater(float a_first, float a_second) { return a_first > a_second ? a_first : a_second; }
