// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; nothing was taken from it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_0_o2.cpp:360
// TESObjectWEAP, BGSAttackData: STANDIN EXE_RTTI; partial views
// TESObjectWEAP::weight (in its TESWeightForm there), BGSAttackData::event, BGSAttackData::data, AttackData, damageMult, attackChance, attackSpell, AttackData::flags, attackAngle, strikeAngle, staggerOffset, attackType, knockDown, recoveryTime, staminaMult, AttackFlag, AttackFlag::kBashAttack, AttackFlag::kPowerAttack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSEntryPoint, BGSEntryPoint::HandleEntryPoint, a_entryPoint, a_perkOwner: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the entry point call is not variadic here
// kModPowerAttackStamina: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BGSEntryPoint::ENTRY_POINTS there
// a_weapon, a_value, g_powerBashStamina20a7be0, g_bashStamina20a7bc8, g_staminaWeaponMult20a7ef8, g_staminaWeaponBase20a7ee0, g_staminaScale20a7f10: GUESS(low)
// g_unarmedWeapon31df2c0: GUESS(low); as in the merged unit skyrim_shared/refs/TESObjectREFR_866b20.h
// unk030, unk34: GUESS(low); regions no code here reads
// ActorValueOwner: from skyrim_shared/actors/ActorValueOwner_69ff80.h; Actor: from skyrim_shared/refs/TESObjectREFR_69ff80.h; TESBoundObject: from skyrim_shared/forms/TESForm_3f2180.h; NiRefObject: from gamebryo/nimain/NiRefObject_435d30.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "gamebryo/nimain/NiRefObject_435d30.h"
#include "skyrim_shared/actors/ActorValueOwner_69ff80.h"
#include "skyrim_shared/refs/TESObjectREFR_69ff80.h"

class SpellItem;

// Partial view: only the weight is read, and the base classes behind the first one are left out.
class TESObjectWEAP : public TESBoundObject
{
public:
    std::uint64_t unk030[17];  // 030
    float         weight;      // 0B8
};
static_assert(offsetof(TESObjectWEAP, weight) == 0xB8, "weapon weight offset");

// The numbers of one kind of attack.
struct AttackData
{
    enum AttackFlag : std::uint32_t
    {
        kBashAttack = 1u << 1,
        kPowerAttack = 1u << 2
    };

    float         damageMult;     // 00
    float         attackChance;   // 04
    SpellItem*    attackSpell;    // 08
    std::uint32_t flags;          // 10
    float         attackAngle;    // 14
    float         strikeAngle;    // 18
    float         staggerOffset;  // 1C
    void*         attackType;     // 20
    float         knockDown;      // 28
    float         recoveryTime;   // 2C
    float         staminaMult;    // 30
    std::uint32_t unk34;          // 34
};
static_assert(sizeof(AttackData) == 0x38, "AttackData size");

class BGSAttackData : public NiRefObject
{
public:
    BSFixedString event;  // 10
    AttackData    data;   // 18
};
static_assert(sizeof(BGSAttackData) == 0x50, "BGSAttackData size");

namespace BGSEntryPoint
{
    // Changes a_value by the perks of a_perkOwner that act on the entry point.
    void HandleEntryPoint(std::uint32_t a_entryPoint, Actor* a_perkOwner, TESObjectWEAP* a_weapon, float* a_value);  // callee at 0x38cff0
}

constexpr std::uint32_t kModPowerAttackStamina = 0x1B;

extern TESObjectWEAP* g_unarmedWeapon31df2c0;      // data at 0x31df2c0
extern float          g_powerBashStamina20a7be0;   // data at 0x20a7be0
extern float          g_bashStamina20a7bc8;        // data at 0x20a7bc8
extern float          g_staminaWeaponMult20a7ef8;  // data at 0x20a7ef8
extern float          g_staminaWeaponBase20a7ee0;  // data at 0x20a7ee0
extern float          g_staminaScale20a7f10;       // data at 0x20a7f10
