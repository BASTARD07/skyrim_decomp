// Source exposure: mixed (sibling sources; community headers; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling bodies were read; names from them are labelled
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_0_o2.cpp:478
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fad9b0.cpp:571
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00640000_od.cpp:3812
// Adapted bodies: none written from them; CombatFormulas::CheckKnockdown has the same logic as the first and the third cited body, the second one gives its name (CC0-1.0)
// CombatFormulas, CombatFormulas::CheckKnockdown: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_owner, a_damage, kPercent, kAgility, kRollScale, kRollRange: GUESS(low)
// fKnockdownBaseHealthThreshold, fKnockdownCurrentHealthThreshold, fKnockdownDamageMult, fKnockdownDamageBase, fKnockdownAgilMult, fKnockdownAgilBase, fKnockdownChance: GUESS(low); called after the settings that f4_decomp defines in src/f4staging/f4blk_142a20000_0_f5.cpp, matched by their part in the formula
// ActorValueOwner, ActorValueOwner::GetActorValue, ActorValueOwner::GetPermanentActorValue, ActorValueOwner::GetBaseActorValue, ActorValue, ActorValue::kHealth, a_akValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StaticSingleton, Single_1ea850: GUESS(low) STANDIN; from the included merged header
// NextBelowce44e0, a_generator, a_limit: GUESS(low) STANDIN; as in the merged unit unmapped/support/FreeFunction_526f60.h
#pragma once

#include <cstdint>

#include "../../leaves/StaticSingleton.h"

enum class ActorValue : std::uint32_t
{
    kHealth = 24
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                                  // 00
    virtual float GetActorValue(ActorValue a_akValue);           // 01
    virtual float GetPermanentActorValue(ActorValue a_akValue);  // 02
    virtual float GetBaseActorValue(ActorValue a_akValue);       // 03
};

// The rules that turn hits and weapons into numbers.
class CombatFormulas
{
public:
    static bool CheckKnockdown(ActorValueOwner* a_owner, std::int32_t a_damage);  // compared: 0x41f890
};

// Draws the next number of a generator, below a_limit.
std::uint32_t NextBelowce44e0(Single_1ea850* a_generator, std::uint32_t a_limit);  // callee at 0xce44e0

extern float fKnockdownBaseHealthThreshold;     // data at 0x20a7940
extern float fKnockdownCurrentHealthThreshold;  // data at 0x20a7958
extern float fKnockdownDamageMult;              // data at 0x20a7250
extern float fKnockdownDamageBase;              // data at 0x20a7238
extern float fKnockdownAgilMult;                // data at 0x20a7220
extern float fKnockdownAgilBase;                // data at 0x20a7208
extern float fKnockdownChance;                  // data at 0x20a7268
