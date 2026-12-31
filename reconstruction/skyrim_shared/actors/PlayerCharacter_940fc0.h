// Source exposure: mixed (pinned image and project headers with community and CrashLogger declarations).
// Code origin: original reconstruction using the project's form, equip type and slot declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, HandSlot, AIProcess, Function940fc0, Function6d7070, process, left, right, voice, flags: STANDIN GUESS(low)
// a_player, a_form, a_right, a_left, current, result, type, slot, both, unknown00, unknown100, unknown1D8: GUESS(low)
// BGSDefaultObjectManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the world header also defines a different TESForm.
// GetLeftHandEquip, GetRightHandEquip: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); via skyrim_shared/world/BGSDefaultObjectManager.h
#pragma once
#include "skyrim_shared/forms/TESForm_1d7470.h"
#include "skyrim_shared/forms/BGSEquipSlot_38f910.h"

class HandSlot : public BGSEquipSlot
{
public:
    unsigned flags;
};
static_assert(offsetof(HandSlot, flags) == 0x38, "equip slot flags");
class BGSDefaultObjectManager
{
public:
    static BGSEquipSlot* GetLeftHandEquip();
    static BGSEquipSlot* GetRightHandEquip();
};
class AIProcess;
class PlayerCharacter
{
public:
    static unsigned Function940fc0(PlayerCharacter* a_player, TESForm* a_form, const void* a_right, const void* a_left);
    TESForm* Function6d7070();
    unsigned char unknown00[0xF8];
    AIProcess* process;
    unsigned char unknown100[0xC8];
    TESForm* left;
    TESForm* right;
    unsigned char unknown1D8[0x10];
    TESForm* voice;
};
static_assert(offsetof(PlayerCharacter, process) == 0xF8, "actor process");
static_assert(offsetof(PlayerCharacter, left) == 0x1C8, "left selection");
static_assert(offsetof(PlayerCharacter, right) == 0x1D0, "right selection");
static_assert(offsetof(PlayerCharacter, voice) == 0x1E8, "selected voice");
