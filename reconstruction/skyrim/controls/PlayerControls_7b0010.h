// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; solved units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read, the name is from the sibling; UI::GameIsPaused follows CommonLibSSE-NG and HasValidHandle in the .cpp a solved unit; names are labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_4_o2.cpp:169 (the same checks; that copy has no real name)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_4_o2_mbstarrayheap.cpp:274 (PlayerControls::ShouldProcessPlayerInput, the name)
// PlayerControls, PlayerControls::data, PlayerControlsData, PlayerControlsData::remapMode, UI, UI::numPausesGame, UI::GameIsPaused, UI::IsMenuOpen, a_menuName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// VATS, VATS::VATSMode, VATS_MODE, VATS_MODE::kNone, VATS_MODE::kKillCam: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// PlayerControls::ShouldProcessPlayerInput: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); there a protected member
// RefrDispatcher, RefrDispatcher::Function5503f0, a_handle, g_refrDispatcher31df410, g_playerHandle3230774: GUESS(low); named as in BGSSaveLoadManager_6231f0.h
// g_menuManager219e5c0, g_vats31a5720: GUESS(low); named as in HUDMenu_936410.h, ActorUpdater_7839c0.h and ReadyWeaponHandler_7b38d0.h
// PlayerControls::actionInterestedActor, PlayerControls::actorArrayLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VATSLocation::VATS_GetTargetPercentagePos (VATS::GetTargetPercentagePos here): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// PlayerControls::Function7af7b0, a_actor, a_percentage, PlayerControlsData::unk2D, PlayerControls::unk054, PlayerControls::unk000, PlayerControlsData::unk00, UI::unk000, VATS::unk00: GUESS(low)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/FixedStrings_1544f0.h"
#include "../../skyrim_shared/refs/HandleManager18ff80_18ff80.h"
#include "../../bscore/BSSpinLock.h"
#include "../../bscore/BSTArray_ce0980.h"

class UI
{
public:
    // True while any open menu pauses the game.
    bool GameIsPaused() const { return numPausesGame > 0; }
    bool IsMenuOpen(const BSFixedString& a_menuName);  // callee at 0x1169530

    std::uint8_t  unk000[0x160];  // 000
    std::uint32_t numPausesGame;  // 160
};
static_assert(offsetof(UI, numPausesGame) == 0x160, "UI::numPausesGame offset");
extern UI* g_menuManager219e5c0;  // data at 0x219e5c0

enum class VATS_MODE : std::uint32_t
{
    kNone = 0,
    kKillCam = 4
};

// Partial view: only the mode and the call the units use are named.
class VATS
{
public:
    // The point at a percentage of the way between the two actors.
    NiPoint3 GetTargetPercentagePos(float a_percentage);  // callee at 0x808490

    std::uint8_t unk00[0x20];  // 00
    VATS_MODE    VATSMode;     // 20
};
static_assert(offsetof(VATS, VATSMode) == 0x20, "VATS::VATSMode offset");

extern VATS* g_vats31a5720;  // data at 0x31a5720

extern ActorHandle g_playerHandle3230774;  // data at 0x3230774

struct RefrDispatcher
{
    bool Function5503f0(const ActorHandle& a_handle);  // callee at 0x5503f0
};
extern RefrDispatcher* g_refrDispatcher31df410;  // data at 0x31df410

class PlayerControlsData
{
public:
    std::uint8_t unk00[0x2C];  // 00
    bool         remapMode;    // 2C
    std::uint8_t unk2D[3];     // 2D
};

// Partial view: the base classes are part of unk000.
class PlayerControls
{
public:
    bool ShouldProcessPlayerInput() const;            // compared: 0x7b0010
    void Function7af7b0(const ActorHandle& a_actor);  // 0x7af7b0, in PlayerControls_7af7b0.cpp

    std::uint8_t          unk000[0x24];           // 000
    PlayerControlsData    data;                   // 024
    std::uint8_t          unk054[0xFC];           // 054
    BSTArray<ActorHandle> actionInterestedActor;  // 150
    BSSpinLock            actorArrayLock;         // 168
};
static_assert(offsetof(PlayerControls, actionInterestedActor) == 0x150, "PlayerControls::actionInterestedActor offset");
static_assert(offsetof(PlayerControls, actorArrayLock) == 0x168, "PlayerControls::actorArrayLock offset");
static_assert(offsetof(PlayerControls, data) == 0x24, "PlayerControls::data offset");
static_assert(offsetof(PlayerControls, data.remapMode) == 0x50, "PlayerControlsData::remapMode offset");
