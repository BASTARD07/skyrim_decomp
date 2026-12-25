// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC, TESForm, TESForm::formType, FormType, TESObjectARMO, TESObjectARMO::armorRating, TESObjectWEAP, TESAmmo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESObjectARMO::armorRating is read as 16 bits, where CommonLibSSE-NG declares 32; so in the merged unit skyrim/ai/combat/CombatInventoryItemShield_82df60.h
// ActorValueOwner: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorValueOwner::Function41e980: GUESS(low); as in the merged unit skyrim_shared/actors/ActorValueOwner_41e980.h; the float result is read from the use here, that unit declares none
// TESNPC::Function3aff20, owner, a_npc, a_item, a_2, a_3, a_4, a_5, TESNPCPrefix, kLightRating, kWholeRating, kArmorRatingUnit, unk08, unk1B, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class FormType : std::uint32_t
{
    Armor = 0x1A,
    Light = 0x1F,
    Weapon = 0x29,
    Ammo = 0x2A
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x05];  // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

class TESObjectARMO : public TESForm
{
public:
    std::uint8_t  unk20[0x1E0];  // 020
    std::uint16_t armorRating;   // 200, in hundredths
};
static_assert(offsetof(TESObjectARMO, armorRating) == 0x200, "TESObjectARMO::armorRating offset");

class TESObjectWEAP : public TESForm
{
};

class TESAmmo : public TESForm
{
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00

    float Function41e980(void* a_2, float a_3, float a_4, bool a_5);  // compared callee: 0x41e980
};

// The bases in front of the actor values.
class TESNPCPrefix : public TESForm
{
public:
    std::uint8_t unk20[0xC8];  // 20
};
static_assert(sizeof(TESNPCPrefix) == 0xE8, "TESNPCPrefix size");

class TESNPC : public TESNPCPrefix, public ActorValueOwner
{
public:
    static float Function3aff20(TESNPC* a_npc, TESForm* a_item);  // compared: 0x3aff20
};
