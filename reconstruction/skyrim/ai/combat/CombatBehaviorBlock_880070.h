// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations; skyrim/ai/combat/CombatBehaviorBlock_880320.h and skyrim/ai/combat/Setting.h, labelled there).
// Code origin: declarations only, written from the pinned image listing; the included headers bring CommonLibSSE-NG declarations (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Adapted bodies: none
// CombatBehaviorBlock, Enter, blockTimer, bashTimer, checkDistanceTimer: from skyrim/ai/combat/CombatBehaviorBlock_880320.h, labelled there
// fCombatAnticipateTime, fCombatBlockMaxTargetRetreatVelocity, GetFloat: from skyrim/ai/combat/Setting.h, labelled there
// IsWieldingMeleeOrUnarmed, CalculateRelativeVelocity, CalculateBlockStartDistance, CalculateBlockTime, a_actor, a_position, a_target: GUESS(low)
#pragma once

#include "CombatBehaviorBlock_880320.h"
#include "Setting.h"

// Whether an actor fights with a melee weapon or with bare hands.
bool IsWieldingMeleeOrUnarmed(Actor* a_actor);  // callee at 0x868df0

// How fast an actor moves toward a place; below zero when it moves away.
float CalculateRelativeVelocity(const Actor* a_actor, const NiPoint3& a_position);  // callee at 0x86aa70

// The distance from a target within which an actor raises its guard.
float CalculateBlockStartDistance(Actor* a_actor, Actor* a_target);  // callee at 0x8f29c0

// How long an actor holds its guard up.
float CalculateBlockTime(Actor* a_actor);  // callee at 0x8f2ae0
