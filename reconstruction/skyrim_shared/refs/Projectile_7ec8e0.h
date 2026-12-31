// Source exposure: mixed (community declarations, the pinned image listing, CrashLogger PDB names and sibling sources through the projectile header; through the form header, the executable's run-time type information, sibling sources and a sibling symbol map).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Projectile, Projectile::shooter, Projectile::spell, Projectile::castingSource, MagicSystem::CastingSource, TESObjectREFR::GetMagicCaster, TESObjectREFR::GetFireNode, MagicCaster, MagicCaster::GetMagicNode, MagicItem, NiNode, a_source: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots 5C and 8B of RE/T/TESObjectREFR.h, slot 0E of RE/M/MagicCaster.h, and the members at 0x128, 0x160 and 0x168 (RE/P/Projectile.h puts its runtime data 8 bytes later after 1.6.629)
// TESObjectREFR::Slot3B to TESObjectREFR::Slot5B, TESObjectREFR::Slot5D to TESObjectREFR::Slot8A, TESObjectREFR::Slot8C to TESObjectREFR::SlotA1, Projectile::SlotA2 to Projectile::SlotAD, MagicCaster::Slot00 to MagicCaster::Slot0D, Projectile::unk30, Projectile::unk12C: STANDIN GUESS(low)
// TESForm: from skyrim_shared/forms/TESForm_2e1810.h, labelled there; it ends at slot 3A
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the base is declared
// TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the last slot of the reference is A1
// RefPtr: STANDIN GUESS(low); a local name for the shared smart pointer
// Projectile::Function7ec8e0, Projectile::SlotAE, PlayerCharacter::Function75b630, a_projectile: GUESS(low)
// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the call is declared
// g_player3230778, g_actor31df300: GUESS(low)
// BSPointerHandleManagerInterface, HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// BSHandleRefObject: from skyrim_shared/refs/BSHandleRefObject.h, labelled there
#pragma once

#include "Projectile_7fe200.h"

class Actor : public TESObjectREFR
{
};

class PlayerCharacter
{
public:
    void Function75b630(Projectile* a_projectile);  // compared callee: 0x75b630
};

extern PlayerCharacter* g_player3230778;
extern Actor*           g_actor31df300;
