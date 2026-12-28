// Source exposure: mixed (the pinned image listing; the executable's run-time type information; what the included merged header names: community declarations, CrashLogger PDB names, sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter: EXE_RTTI STANDIN; partial view; the function fills slot 07 of the table of the base IAnimationGraphManagerHolder
// InitializeGraphVariables, FixedStrings, Setting, BShkbAnimationGraph, SetGraphVariableBool, SetGraphVariableInt, SetGraphVariableFloat: from skyrim_shared/actors/Actor_6b0340.h, labelled there
// BSFixedString, BSFixedStringCI: from the headers it includes, labelled there
// projectName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of BShkbAnimationGraph there
// PlayerGraph761170, kFirstPersonProject, kPowerAttackStartTimeName, kAttackIntroLengthName, kAttackComboStartFractionName, g_powerAttackStartTime, g_attackIntroLength, g_attackComboStartFraction, unk000, a_graph: GUESS(low); the settings after the names the game registers them with
// firstPersonProject, powerAttackStartTimeName, attackIntroLengthName, attackComboStartFractionName, graph: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/actors/Actor_6b0340.h"

extern const char kFirstPersonProject[];            // data at 0x192a5a8
extern const char kPowerAttackStartTimeName[];      // data at 0x192a5b8
extern const char kAttackIntroLengthName[];         // data at 0x192a5d0
extern const char kAttackComboStartFractionName[];  // data at 0x192a5e8

extern Setting g_powerAttackStartTime;      // data at 0x20b72d0
extern Setting g_attackIntroLength;         // data at 0x20b72e8
extern Setting g_attackComboStartFraction;  // data at 0x20b7300

// The graph with the name of the project it was made from.
class PlayerGraph761170 : public BShkbAnimationGraph
{
public:
    std::uint8_t  unk000[0x1F0];  // 000
    BSFixedString projectName;    // 1F0
};
static_assert(offsetof(PlayerGraph761170, projectName) == 0x1F0, "PlayerGraph761170::projectName offset");

class PlayerCharacter : public Actor
{
public:
    // Gives a new animation graph the values that describe the player.
    bool InitializeGraphVariables(const BSTSmartPointer<BShkbAnimationGraph>& a_graph) override;  // compared: 0x761170
};
