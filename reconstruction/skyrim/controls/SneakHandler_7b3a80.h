// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SneakHandler, SneakHandler::ProcessButton, ButtonEvent, ButtonEvent::value, ButtonEvent::heldDownSecs, PlayerControlsData: CRASHLOGGER_PDB(59818@2026.10.24); the merged unit skyrim/controls/ToggleRunHandler_7b3c60.h uses the same names and offsets
// TESForm, TESObjectREFR, Actor, PlayerCharacter, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here are declared
// Actor::Function692580: GUESS(low); the name the merged unit skyrim_shared/actors/Character_692580.h gives the callee
// g_player3230778: GUESS(low); the merged units bsscript/Actor_6abc00.h and skyrim/ai/ProcessLists_786610.h use the same name
// PlayerCharacter::Function75dc50, PlayerCharacter::unk9CC, PlayerCharacter::unkBED, PlayerCharacter::kFlagBED4, PlayerCharacter::unk0F0, PlayerCharacter::unk9D0, Unk31a5698, Unk31a5698::Function7ae440, g_unk31a5698, kEvent3B, kMode2, ButtonEvent::unk00, TESForm::unk08, Actor::unk030, a_actor, a_id, a_mode, unsetActor: GUESS(low)
// a_event, a_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of PlayerInputHandler::ProcessButton there
// ActorRefPtr2676c0: STANDIN GUESS(low); a local name for the shared smart pointer over the lookup at 0x2676c0
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
public:
    void Function692580();  // compared callee: 0x692580

    std::uint8_t unk030[0xC0];  // 030
};

using ActorHandle = BSPointerHandle<Actor>;
using ActorRefPtr2676c0 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

class PlayerCharacter : public Actor
{
public:
    static constexpr std::uint8_t kFlagBED4 = 1 << 2;

    void Function75dc50(Actor* a_actor);  // compared callee: 0x75dc50

    std::uint8_t unk0F0[0x8DC];  // 0F0
    ActorHandle  unk9CC;         // 9CC
    std::uint8_t unk9D0[0x21D];  // 9D0
    std::uint8_t unkBED;         // BED
};
static_assert(offsetof(PlayerCharacter, unk9CC) == 0x9CC, "PlayerCharacter::unk9CC offset");
static_assert(offsetof(PlayerCharacter, unkBED) == 0xBED, "PlayerCharacter::unkBED offset");

extern PlayerCharacter* g_player3230778;

class Unk31a5698
{
public:
    static constexpr std::uint32_t kEvent3B = 0x3B;
    static constexpr std::uint32_t kMode2 = 2;

    void Function7ae440(std::uint32_t a_id, std::uint32_t a_mode);  // compared callee: 0x7ae440
};

extern Unk31a5698* g_unk31a5698;

struct ButtonEvent
{
    std::uint8_t unk00[0x28];    // 00
    float        value;          // 28
    float        heldDownSecs;   // 2C
};
static_assert(offsetof(ButtonEvent, value) == 0x28, "ButtonEvent::value offset");
static_assert(offsetof(ButtonEvent, heldDownSecs) == 0x2C, "ButtonEvent::heldDownSecs offset");

struct PlayerControlsData;

class SneakHandler
{
public:
    void ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_data);
};
