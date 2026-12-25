// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; nothing in the body was taken from it; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FirstPersonState::ProcessButton: CRASHLOGGER_PDB(59818@2026.10.24)
// FirstPersonState, FirstPersonState::~FirstPersonState, FirstPersonState::Begin, FirstPersonState::End, FirstPersonState::Update, FirstPersonState::GetRotation, FirstPersonState::GetTranslation, FirstPersonState::SaveGame, FirstPersonState::LoadGame, FirstPersonState::Revert, FirstPersonState::CanProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, RE/F/FirstPersonState.h
// TESCameraState, TESCameraState::~TESCameraState, TESCameraState::Begin, TESCameraState::End, TESCameraState::Update, TESCameraState::GetRotation, TESCameraState::GetTranslation, TESCameraState::SaveGame, TESCameraState::LoadGame, TESCameraState::Revert, TESCameraState::camera, TESCameraState::id, a_nextState, a_rotation, a_translation, a_buf: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/T/TESCameraState.h
// PlayerInputHandler, PlayerInputHandler::~PlayerInputHandler, PlayerInputHandler::CanProcess, PlayerInputHandler::ProcessThumbstick, PlayerInputHandler::ProcessMouseMove, PlayerInputHandler::ProcessButton, PlayerInputHandler::inputEventHandlingEnabled, a_data, a_movementData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/P/PlayerInputHandler.h
// PlayerInputHandler::ProcessMotionGesture, PlayerInputHandler::ProcessSixaxis, MotionGestureEvent, SixaxisEvent: CRASHLOGGER_PDB(59818@2026.10.24); its slot order, which has these two before the thumbstick slot
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141243ea0.cpp:127
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_a_f2.cpp:297 resembles ButtonEvent::IsDown (opened after the body was drafted; nothing was adapted from it; CC0-1.0)
// InputEvent, InputEvent::~InputEvent, InputEvent::HasIDCode, InputEvent::QUserEvent, InputEvent::device, InputEvent::eventType, InputEvent::next, IDEvent, IDEvent::userEvent, IDEvent::idCode, ButtonEvent, ButtonEvent::value, ButtonEvent::heldDownSecs, a_event: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ButtonEvent::IsDown, ButtonEvent::IsPressed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names are NG's, the tests follow the listing, which accepts any value other than zero
// UserEvents, UserEvents::togglePOV, UserEvents::zoomOut: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, RE/U/UserEvents.h
// TESCamera, PlayerCamera, PlayerCamera::ForceThirdPerson, PlayerControlsData, ThumbstickEvent, MouseMoveEvent, NiPoint3, NiQuaternion, BSTSmartPointer, BGSSaveFormBuffer, BGSLoadFormBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCamera::ShowTarget8f8ed0, g_holdDelay20b8658, g_userEvents32048d0: GUESS(low); as the merged units skyrim/camera/PlayerCamera_8f8ed0.h, skyrim/controls/TogglePOVHandler_7b3bc0.h and skyrim/controls/QuickSaveLoadHandler_961dd0.h name them
// FirstPersonState::togglePressed, g_switchDelay20ba0f8: GUESS(low); roles read from the listing
// TESCameraState::unk08, TESCameraState::unk1C, PlayerInputHandler::unk09, PlayerInputHandler::unk0A, PlayerInputHandler::unk0C, IDEvent::unk24, UserEvents::unk000, UserEvents::unk078, FirstPersonState::unk30, FirstPersonState::unk8D: GUESS(low)
// operator==, a_lhs, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the string comparison NG declares as a friend of BSFixedString
// BSFixedString, BSFixedString::value: from bscore/BSFixedString.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

// Pooled strings are equal when they share their text.
inline bool operator==(const BSFixedString& a_lhs, const BSFixedString& a_rhs)
{
    return a_lhs.value == a_rhs.value;
}

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class MotionGestureEvent;
class MouseMoveEvent;
class NiPoint3;
class NiQuaternion;
class PlayerControlsData;
class SixaxisEvent;
class ThumbstickEvent;
template <class T>
class BSTSmartPointer;

class InputEvent
{
public:
    virtual ~InputEvent();                            // 00
    virtual bool                 HasIDCode() const;   // 01
    virtual const BSFixedString& QUserEvent() const;  // 02

    std::uint32_t device;     // 08
    std::uint32_t eventType;  // 0C
    InputEvent*   next;       // 10
};
static_assert(sizeof(InputEvent) == 0x18, "InputEvent size");

class IDEvent : public InputEvent
{
public:
    BSFixedString userEvent;  // 18
    std::uint32_t idCode;     // 20
    std::uint32_t unk24;      // 24
};
static_assert(sizeof(IDEvent) == 0x28, "IDEvent size");

class ButtonEvent : public IDEvent
{
public:
    // The button is not at rest.
    bool IsPressed() const { return value != 0.0f; }

    // True on the first report of a press: a value and no hold time yet.
    bool IsDown() const { return IsPressed() && heldDownSecs == 0.0f; }

    float value;         // 28
    float heldDownSecs;  // 2C
};
static_assert(offsetof(ButtonEvent, value) == 0x28, "ButtonEvent::value offset");
static_assert(offsetof(ButtonEvent, heldDownSecs) == 0x2C, "ButtonEvent::heldDownSecs offset");

class UserEvents
{
public:
    std::uint8_t  unk000[0x70];   // 000
    BSFixedString togglePOV;      // 070
    std::uint8_t  unk078[0x178];  // 078
    BSFixedString zoomOut;        // 1F0
};
static_assert(offsetof(UserEvents, togglePOV) == 0x70, "UserEvents::togglePOV offset");
static_assert(offsetof(UserEvents, zoomOut) == 0x1F0, "UserEvents::zoomOut offset");

extern UserEvents* g_userEvents32048d0;

// How long the view button must have been held when it is released (a settings value).
extern float g_holdDelay20b8658;
// How long the view button must stay down before the camera leaves first person (a settings value).
extern float g_switchDelay20ba0f8;

class TESCamera
{
public:
    virtual ~TESCamera();  // 00
};

class PlayerCamera : public TESCamera
{
public:
    void ShowTarget8f8ed0();  // compared callee: 0x8f8ed0
    void ForceThirdPerson();  // compared callee: 0x8f8f40
};

class TESCameraState
{
public:
    virtual ~TESCameraState();                                          // 00
    virtual void Begin();                                               // 01
    virtual void End();                                                 // 02
    virtual void Update(BSTSmartPointer<TESCameraState>& a_nextState);  // 03
    virtual void GetRotation(NiQuaternion& a_rotation);                 // 04
    virtual void GetTranslation(NiPoint3& a_translation);               // 05
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);                    // 06
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);                    // 07
    virtual void Revert(BGSLoadFormBuffer* a_buf);                      // 08

    std::uint64_t unk08;   // 08
    TESCamera*    camera;  // 10
    std::uint32_t id;      // 18
    std::uint32_t unk1C;   // 1C
};
static_assert(offsetof(TESCameraState, camera) == 0x10, "TESCameraState::camera offset");
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState size");

// Slots: the virtual table of this class has seven, and the compared ProcessButton stands in 06 of FirstPersonState's table for this
// base. The order of 02 to 05 is that of the CrashLogger type; the community header numbers an older version without 02 and 03.
class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler();                                                               // 00
    virtual bool CanProcess(InputEvent* a_event) = 0;                                            // 01
    virtual void ProcessMotionGesture(MotionGestureEvent* a_event, PlayerControlsData* a_data);  // 02
    virtual void ProcessSixaxis(SixaxisEvent* a_event, PlayerControlsData* a_data);              // 03
    virtual void ProcessThumbstick(ThumbstickEvent* a_event, PlayerControlsData* a_data);        // 04
    virtual void ProcessMouseMove(MouseMoveEvent* a_event, PlayerControlsData* a_data);          // 05
    virtual void ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_data);                // 06

    bool          inputEventHandlingEnabled;  // 08
    std::uint8_t  unk09;                      // 09
    std::uint16_t unk0A;                      // 0A
    std::uint32_t unk0C;                      // 0C
};
static_assert(sizeof(PlayerInputHandler) == 0x10, "PlayerInputHandler size");

class FirstPersonState : public TESCameraState, public PlayerInputHandler
{
public:
    ~FirstPersonState() override;                                                           // 00
    void Begin() override;                                                                  // 01
    void End() override;                                                                    // 02
    void Update(BSTSmartPointer<TESCameraState>& a_nextState) override;                     // 03
    void GetRotation(NiQuaternion& a_rotation) override;                                    // 04
    void GetTranslation(NiPoint3& a_translation) override;                                  // 05
    void SaveGame(BGSSaveFormBuffer* a_buf) override;                                       // 06
    void LoadGame(BGSLoadFormBuffer* a_buf) override;                                       // 07
    void Revert(BGSLoadFormBuffer* a_buf) override;                                         // 08
    bool CanProcess(InputEvent* a_event) override;                                          // 01
    void ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_movementData) override;  // 06

    std::uint8_t unk30[0x5C];    // 30
    bool         togglePressed;  // 8C
    std::uint8_t unk8D[0x3];     // 8D
};
static_assert(offsetof(FirstPersonState, togglePressed) == 0x8C, "FirstPersonState::togglePressed offset");
static_assert(sizeof(FirstPersonState) == 0x90, "FirstPersonState size");
