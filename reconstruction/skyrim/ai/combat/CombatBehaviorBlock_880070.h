// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations; through the included headers, names from sibling decompilation code and GPL-3.0 CommonLibSSE fork declarations).
// Code origin: written from the pinned image listing; the shape follows the merged CombatBehaviorBlockAttack_87fad0.h of this folder.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorBlock: EXE_RTTI STANDIN; only the members used here are declared
// CombatBehaviorBlock::Enter, CombatBehaviorBlock::timer00, CombatBehaviorBlock::timer08, CombatBehaviorBlock::timer10: GUESS(low); as in the merged CombatBehaviorContextMelee.h
// Character, Character::IsWieldingMeleeOrUnarmed: from skyrim_shared/actors/Character_868df0.h, labelled there
// CalculateRelativeVelocity, CalculateWeaponReach, CalculateBlockTime: GUESS(low)
#pragma once

#include "CombatPath.h"
#include "Setting.h"

// The actor as the merged skyrim_shared/actors/Character_868df0.h sees it: the callee is a member there.
class Character
{
public:
    bool IsWieldingMeleeOrUnarmed();  // callee at 0x868df0
};

// How fast an actor moves toward a place. The merged CombatUtilities_86b240.h declares it as a member of its CombatUtilities, which clashes with the one used here.
float CalculateRelativeVelocity(const Actor* a_actor, const NiPoint3& a_position);  // callee at 0x86aa70

// How far the weapon of one actor reaches against another.
float CalculateWeaponReach(Actor* a_attacker, Actor* a_target);  // callee at 0x8f29c0

// How long the actor holds the guard up. The merged unmapped/support/Obj8f2ae0.h declares the callee as a member that
// returns nothing.
float CalculateBlockTime(Actor* a_actor);  // callee at 0x8f2ae0

// The behaviour of holding the guard up. The merged CombatBehaviorContextMelee.h declares the same class over other
// headers of the combat classes, which cannot be included beside these.
class CombatBehaviorBlock
{
public:
    void Enter();  // compared: 0x880070

    AITimer timer00;  // 00
    AITimer timer08;  // 08
    AITimer timer10;  // 10
};
