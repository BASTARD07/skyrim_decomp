// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; solved units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read, the name is from the sibling; UI::GameIsPaused and PlayerCharacter::GetLifeState follow CommonLibSSE-NG and HasValidHandle in the .cpp a solved unit; names are labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_4_o2.cpp:169 (the same checks; that copy has no real name)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_4_o2_mbstarrayheap.cpp:274 (PlayerControls::ShouldProcessPlayerInput, the name)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d50000_9_f2.cpp:192 (the name Actor::GetKillQueued)
// PlayerControls, PlayerControls::data, PlayerControlsData, PlayerControlsData::remapMode, UI, UI::numPausesGame, UI::GameIsPaused, UI::IsMenuOpen, a_menuName, BSFixedString, BSFixedString::_data, InterfaceStrings, InterfaceStrings::faderMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// VATS, VATS::VATSMode, VATS_MODE, VATS_MODE::kNone, VATS_MODE::kKillCam, ActorHandle, PlayerCharacter, ActorState1, ActorState1::lifeState, PlayerCharacter::actorState1, PlayerCharacter::GetLifeState, ACTOR_LIFE_STATE, ACTOR_LIFE_STATE::kAlive: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// PlayerControls::ShouldProcessPlayerInput: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); there a protected member
// PlayerCharacter::IsOnFlyingMount: CRASHLOGGER_PDB(59818@2026.10.24)
// RefrDispatcher, RefrDispatcher::Function5503f0, a_handle, g_refrDispatcher31df410, g_playerHandle3230774, ActorState1::unk00, ActorState1::unk25: GUESS(low); named as in BGSSaveLoadManager_6231f0.h
// PlayerCharacter::Function756bf0, PlayerCharacter::Function756b80: GUESS(low); named as in PlayerCharacter_69f950.cpp and PlayerCharacterTyped.h
// Actor::GetKillQueued (a member of PlayerCharacter here): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name bscore/TaskQueueInterface_668030.h gives this callee
// g_menuManager219e5c0, g_interfaceStrings21a05c8, g_vats31a5720, g_player3230778: GUESS(low); named as in HUDMenu_936410.h, ActorUpdater_7839c0.h and ReadyWeaponHandler_7b38d0.h
// BSHandleRefObject, BSHandleRefObject::DeleteThis: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject::refCount, BSHandleRefObject::unk0C, HandleEntry, HandleEntry::flags, HandleEntry::unk04, HandleEntry::ptr, g_handleTable: GUESS(low); named as in skyrim_shared/refs/BSPointerHandleLookup.h
// ActorHandle::_handle, PlayerCharacter::actorHandle1F0, PlayerControls::unk000, PlayerControlsData::unk00, UI::unk000, InterfaceStrings::unk000, VATS::unk00, PlayerCharacter::unk000, PlayerCharacter::unk0CC: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

struct HandleEntry
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 0x10, "HandleEntry size");
extern HandleEntry g_handleTable[];  // data at 0x21a4280

class ActorHandle
{
public:
    std::uint32_t _handle;  // 0
};

class BSFixedString
{
public:
    const char* _data;  // 0
};

class InterfaceStrings
{
public:
    std::uint8_t  unk000[0xC0];  // 000
    BSFixedString faderMenu;     // 0C0
};
static_assert(offsetof(InterfaceStrings, faderMenu) == 0xC0, "InterfaceStrings::faderMenu offset");
extern InterfaceStrings* g_interfaceStrings21a05c8;  // data at 0x21a05c8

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

class VATS
{
public:
    std::uint8_t unk00[0x20];  // 00
    VATS_MODE    VATSMode;     // 20
};
static_assert(offsetof(VATS, VATSMode) == 0x20, "VATS::VATSMode offset");
extern VATS* g_vats31a5720;  // data at 0x31a5720

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kAlive = 0
};

// The first word of actor state bits, reduced to the life state.
struct ActorState1
{
    std::uint32_t    unk00 : 21;     // 0:00
    ACTOR_LIFE_STATE lifeState : 4;  // 0:21
    std::uint32_t    unk25 : 7;      // 0:25
};
static_assert(sizeof(ActorState1) == 0x4, "ActorState1 size");

// A partial view of the player.
class PlayerCharacter
{
public:
    // The life state bits as the enumeration.
    ACTOR_LIFE_STATE GetLifeState() const { return actorState1.lifeState; }

    bool Function756bf0() const;  // callee at 0x756bf0
    bool Function756b80() const;  // callee at 0x756b80
    bool IsOnFlyingMount();       // callee at 0x6abb10
    bool GetKillQueued() const;   // callee at 0x677c40

    std::uint8_t           unk000[0xC8];          // 000
    ActorState1            actorState1;           // 0C8
    std::uint8_t           unk0CC[0x1F0 - 0xCC];  // 0CC
    ActorHandle actorHandle1F0;        // 1F0
};
static_assert(offsetof(PlayerCharacter, actorState1) == 0xC8, "PlayerCharacter::actorState1 offset");
static_assert(offsetof(PlayerCharacter, actorHandle1F0) == 0x1F0, "PlayerCharacter::actorHandle1F0 offset");
extern PlayerCharacter*       g_player3230778;        // data at 0x3230778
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
};

// A partial view, without the bases.
class PlayerControls
{
public:
    bool ShouldProcessPlayerInput() const;  // compared: 0x7b0010

    std::uint8_t       unk000[0x24];  // 000
    PlayerControlsData data;          // 024
};
static_assert(offsetof(PlayerControls, data) == 0x24, "PlayerControls::data offset");
static_assert(offsetof(PlayerControls, data.remapMode) == 0x50, "PlayerControlsData::remapMode offset");
