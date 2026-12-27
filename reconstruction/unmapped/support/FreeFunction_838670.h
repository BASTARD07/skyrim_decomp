// Source exposure: mixed (community headers; the pinned image listing; skyrim/ai/QueryProcess.h, skyrim_shared/actors/Actor_679a00.h, skyrim_shared/actors/Character_868df0.h, skyrim_shared/magic/MagicItem_146680.h and skyrim_shared/magic/MagicTarget_5d1230.h, labelled there).
// Code origin: adapted from the unit of the same name in pull request 4233 by CameronGBell (commit 5150c5534d, withdrawn there before the merge), and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Effect, MagicItem, MagicTarget, MagicTarget::CheckResistance, baseEffect, resistVariable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// the values of kMagickaValue838670 and kStaminaValue838670, kMagicka and kStamina there: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, Actor::Function679a00, Character, Character::IsWieldingMeleeOrUnarmed, P2071, QueryActor, QueryProcessFlag1: from the included headers, labelled there
// IsHostile1489c0, kMagickaValue838670, kStaminaValue838670: GUESS(low)
// Function838670, Obj838670, Cost838670, Obj838670::unk00, Obj838670::item, Obj838670::unk18, Obj838670::actor, Cost838670::unk00, Cost838670::actorValue: GUESS(low)
// g_minimumValue1b5bdf8, a_source, a_effect, a_cost, a_scale, result: GUESS(low)
#pragma once

#include <cstdint>

#include "../../skyrim/ai/QueryProcess.h"
#include "../../skyrim_shared/actors/Actor_679a00.h"
#include "../../skyrim_shared/actors/Character_868df0.h"
#include "../../skyrim_shared/magic/MagicItem_146680.h"
#include "../../skyrim_shared/magic/MagicTarget_5d1230.h"

// The actor values this unit tells apart.
constexpr std::int32_t kMagickaValue838670 = 25;
constexpr std::int32_t kStaminaValue838670 = 26;

// The object whose magic item and actor are read.
struct Obj838670
{
    std::uint8_t unk00[0x10];  // 00
    MagicItem*   item;         // 10
    std::uint8_t unk18[0x10];  // 18
    Actor*       actor;        // 28
};

// The record that names the actor value to check.
struct Cost838670
{
    std::uint32_t unk00;       // 00
    std::int32_t  actorValue;  // 04
};

extern const float g_minimumValue1b5bdf8;

bool IsHostile1489c0(Effect* a_effect);  // callee at 0x1489c0, declared only

// Returns the scale, resisted where the effect calls for it, or zero when that is positive and a check on the actor fails.
float Function838670(Obj838670* a_source, Effect* a_effect, Cost838670* a_cost, float a_scale);  // compared: 0x838670
