// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FormType, TESObjectARMO, TESObjectARMO::armorRating, TESAmmo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESObjectARMO::armorRating is read as 16 bits, where CommonLibSSE-NG declares 32; so in the merged unit skyrim/ai/combat/CombatInventoryItemShield_82df60.h
// TESNPC, its bases and TESObjectWEAP: from the included header, labelled there
// kLightRating, kWholeRating, kArmorRatingUnit, rating, armor, weapon, owner, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Character_41edd0.h"

// RULE-EXCEPTION: R5, a form stores this number in one byte, but the function is only reproduced with the full width here.
enum class FormType : std::uint32_t
{
    Armor = 0x1A,
    Light = 0x1F,
    Weapon = 0x29,
    Ammo = 0x2A
};

class TESObjectARMO : public TESBoundObject
{
public:
    std::uint8_t  unk30[0x1D0];  // 030
    std::uint16_t armorRating;   // 200, in hundredths
};
static_assert(offsetof(TESObjectARMO, armorRating) == 0x200, "TESObjectARMO::armorRating offset");

class TESAmmo : public TESBoundObject
{
};
