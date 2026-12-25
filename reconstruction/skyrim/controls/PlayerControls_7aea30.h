// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and community declarations; the declaration of PlayerControls::DoAction in the shared header follows the cited sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_2_f4_mbsfixedstring-bsintrusiverefcounted.cpp:248
// PlayerControls, BSInputDeviceManager, BSInputDeviceManager::IsGamepadEnabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DEFAULT_OBJECT::kActionLeftRelease, DEFAULT_OBJECT::kActionRightInterrupt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicCaster, MagicCaster::InterruptCast, MagicCaster::currentSpell, a_refund: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicSystem::CastingSource, MagicSystem::CastingSource::kLeftHand, MagicSystem::CastingSource::kRightHand, MagicSystem::CastingSource::kOther: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UI, UI::IsMenuOpen, a_menuName, InterfaceStrings, InterfaceStrings::dialogueMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerControls::Function7aea30, ActionInput::kPriority2, g_ui219e5c0, g_interfaceStrings21a05c8, g_inputDeviceManager3204b30, leftCaster, rightCaster, otherCaster: GUESS(low)
// MagicCaster::HasSpell: GUESS(low)
// unk00, unk008: GUESS(low); neutral names
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../camera/PlayerCamera_66fca0.h"
#include "PlayerControls_8f95b0.h"
#include "../../bscore/BSFixedString.h"

// Partial view: the spell being cast; the virtual functions after the destructor are left out.
class MagicCaster
{
public:
    virtual ~MagicCaster();  // 00

    void InterruptCast(bool a_refund);  // callee at 0x5caae0

    // True while a spell is set.
    bool HasSpell() const { return currentSpell != nullptr; }

    std::uint8_t unk008[0x20];  // 08
    MagicItem*   currentSpell;  // 28
};
static_assert(offsetof(MagicCaster, currentSpell) == 0x28, "current spell offset");

class UI
{
public:
    bool IsMenuOpen(const BSFixedString& a_menuName) const;  // callee at 0x1169530
};

// Partial view: the name of the dialogue menu.
class InterfaceStrings
{
public:
    std::uint8_t  unk00[0x98];   // 00
    BSFixedString dialogueMenu;  // 98
};
static_assert(offsetof(InterfaceStrings, dialogueMenu) == 0x98, "dialogue menu name offset");

class BSInputDeviceManager
{
public:
    bool IsGamepadEnabled();  // callee at 0xcf97b0
};

extern UI*                   g_ui219e5c0;                   // data at 0x219e5c0
extern InterfaceStrings*     g_interfaceStrings21a05c8;     // data at 0x21a05c8
extern BSInputDeviceManager* g_inputDeviceManager3204b30;   // data at 0x3204b30
