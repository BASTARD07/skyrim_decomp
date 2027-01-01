// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names and sibling sources through the included shared headers; the pinned image listing).
// Code origin: from the pinned image listing; the source is copied from the twin BGSMessage_323d00 (same contributor, #3859) and changed where the listing differs; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, BaseFormComponent, TESDescription, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Obj3246a0: GUESS(low); list node in unmapped/support/Obj3246a0.h
// BGSMessage, TESFullName: STANDIN EXE_RTTI; class names, bases and offsets as the image's type descriptors give them. The function has no name and no direct caller; the class is taken from its list of buttons at 0x50
// BGSMessage::icon, BGSMessage::ownerQuest, BGSMessage::menuButtons, BGSMessage::flags, BGSMessage::displayTime, BGSMenuIcon, TESQuest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMessage::MESSAGEBOX_BUTTON, text, conditions, TESCondition, TESCondition::~TESCondition, TESCondition::head: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMessage::Function323de0, TESFullName::unk08, ListIsEmpty, ListPopFront, a_list, first, second, button: GUESS(low); the two list helpers are written for this unit
#pragma once

#include "TESCondition_4a6810.h"

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "declarations/TESForm.h"
#include "skyrim_shared/forms/TESDescription_1e1590.h"
#include "unmapped/support/Obj3246a0.h"

class BGSMenuIcon;
class TESQuest;

class TESFullName : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x8];  // 08
};

class BGSMessage : public TESForm, public TESFullName, public TESDescription
{
public:
    struct MESSAGEBOX_BUTTON
    {
        BSFixedString text;       // 00
        TESCondition conditions;  // 08
    };

    void Function323de0();  // compared: 0x323de0

    BGSMenuIcon* icon;          // 40
    TESQuest* ownerQuest;       // 48
    Obj3246a0 menuButtons;      // 50
    std::uint32_t flags;        // 60
    std::uint32_t displayTime;  // 64
};
static_assert(offsetof(BGSMessage, menuButtons) == 0x50, "BGSMessage::menuButtons offset");
static_assert(sizeof(BGSMessage::MESSAGEBOX_BUTTON) == 0x10, "BGSMessage::MESSAGEBOX_BUTTON size");
static_assert(sizeof(BGSMessage) == 0x68, "BGSMessage size");
