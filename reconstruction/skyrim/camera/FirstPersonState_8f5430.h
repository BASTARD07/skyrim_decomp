// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8f5430 FirstPersonState::CanProcess
// Adapted bodies: none
// Base form: shared header skyrim/camera/TESCameraState.h for TESCameraState.
// FirstPersonState, FirstPersonState::CanProcess, FirstPersonState::~FirstPersonState, FirstPersonState::Begin, FirstPersonState::End, FirstPersonState::Update, FirstPersonState::GetRotation, FirstPersonState::ProcessButton, FirstPersonState::GetTranslation, FirstPersonState::SaveGame, FirstPersonState::LoadGame, FirstPersonState::Revert: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FirstPersonState::CanProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// InputEvent, ButtonEvent, PlayerControlsData, BGSSaveFormBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerControls, PlayerControls::Function7ae030, g_playerControls31a5698, UserEvents, UserEvents::Matches70, UserEvents::Matches1F0, g_userEvents32048d0, field70, field1F0: GUESS(low)
// InputEvent slot 2 getter: GUESS(low)
// unknown20: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim/camera/TESCameraState.h"

class ButtonEvent;
class PlayerControlsData;
class BGSSaveFormBuffer;

// InputEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 2
// returns a pointer whose first word CanProcess compares, hence the uintptr_t* shape.
class InputEvent
{
public:
    virtual ~InputEvent();  // 00
    virtual void UnkSlot1_8f5430();  // 01
    virtual std::uintptr_t* GetSlot2_8f5430();  // 02
};

// PlayerControls: GUESS(low); view of the object at 0x31a5698 used for the gate call.
class PlayerControls
{
public:
    bool Function7ae030();
};
extern PlayerControls* g_playerControls31a5698;

// UserEvents: GUESS(low); view of the object at 0x32048d0. Matches70/Matches1F0 are
// inline helpers invented for this unit: each loads the global, calls the event's
// slot 2 getter and compares the returned word with one field.
class UserEvents
{
public:
    bool Matches70(InputEvent* a_event);
    bool Matches1F0(InputEvent* a_event);

    std::uint8_t unk00[0x70];  // 00
    std::uintptr_t field70;  // 70
    std::uint8_t unk78[0x178];  // 78
    std::uintptr_t field1F0;  // 1F0
};
static_assert(sizeof(UserEvents) == 0x1F8, "UserEvents size");
extern UserEvents* g_userEvents32048d0;

inline bool UserEvents::Matches70(InputEvent* a_event)
{
    return *a_event->GetSlot2_8f5430() == field70;
}

inline bool UserEvents::Matches1F0(InputEvent* a_event)
{
    return *a_event->GetSlot2_8f5430() == field1F0;
}

class FirstPersonState : public TESCameraState
{
public:
    virtual ~FirstPersonState();  // 00
    virtual void Begin();  // 01
    virtual bool CanProcess(InputEvent* a_event);  // compared: 0x8f5430  // slot 01
    virtual void End();  // 02
    virtual void Update(NextStateHandle& a_nextState);  // 03
    virtual void GetRotation(NiQuaternion& a_rotation);  // 04
    virtual void ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_movementData);  // 04
    virtual void GetTranslation(NiPoint3& a_translation);  // 05
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);  // 06
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);  // 07
    virtual void Revert(BGSLoadFormBuffer* a_buf);  // 08

    std::uint8_t unknown20[0x70];  // 20
};
static_assert(sizeof(FirstPersonState) == 0x90, "FirstPersonState size");
