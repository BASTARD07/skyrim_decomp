// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the image's run-time type information; solved units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing; the order of the steps was checked against the cited sibling body, and the inline helpers come from merged units; both are named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_4_o2_mbstarrayheap.cpp:309 (PlayerControls::PerformInputProcessing, the same task in a later engine; read before drafting)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_4_o2.cpp:169 (through the merged unit of 0x7b0010; not opened here)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_3_f4.cpp:153 (through the merged unit of 0x7ae910; not opened here)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint2.cpp:72 resembles NiPoint2::operator*= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:14298 resembles NiPoint2::operator*= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_7_f2.cpp:126 resembles NiPoint2::operator*= (found by the origin check after drafting; the lines before it in that file were read while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: UI::GameIsPaused, HasValidHandle, GetPlayerHandle and PlayerControls::ShouldProcessPlayerInput, from the merged PlayerControls_7b0010.h and .cpp; PlayerControls::ApplyPendingHandlerChanges, from the merged PlayerControls_7b02f0.cpp; PlayerControls::ForceReleaseHeldStateHandlers and the start values of the events, from the merged PlayerControls_7ae910.h and .cpp; PlayerControls::DampenTurn, from the merged PlayerControls_7b06a0.cpp
// PlayerControls: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view; the merged headers declare only parts of what is needed here
// PlayerControls::ProcessEvent, PlayerControls::data, handlers, PlayerControlsData, moveInputVec, lookInputVec, prevMoveVec, prevLookVec, unk20, autoMove, running, unk26, fovSlideMode, remapMode, unk0A0, notifyingHandlers, a_event, a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerControls::DispatchInputEvent, heldStateHandlers, setupHeldStatesForRelease, ProcessMotionGesture, ProcessSixaxis, MotionGestureEvent, SixaxisEvent, BSInputDeviceManager::IsGamepadEnabled: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerControls::RegisterHandler, PlayerControls::UnregisterHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerControls::ShouldProcessPlayerInput, PlayerControls::ForceReleaseHeldStateHandlers, GetDialogueViewingOffsetAngle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlayerControls::ApplyPendingHandlerChanges, pendingHandlerChanges, PendingHandlerChange, handler, highPriority, addHandler, camSwitchDisabled, PlayerControls::unk020, unk0A1, checkHeldStates, a_handler, a_highPriority, a_look: GUESS(low); as in the merged PlayerControls_7b02f0.h and PlayerControls_7ad450.h
// PlayerControls::DampenTurn: GUESS(low); as in the merged PlayerControls_7b06a0.h
// PlayerControls::Function7aeba0, PlayerControls::Function7b03c0, Function7b5480, a_vector: GUESS(low)
// NiPoint2, x, y, a_x, a_y, a_scalar, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again with only the operations that are used here
// InputEvent, IDEvent, ButtonEvent, PlayerInputHandler, HeldStateHandler: STANDIN EXE_RTTI; as in the merged PlayerControls_7ae910.h
// HasIDCode, QUserEvent, device, eventType, next, userEvent, idCode, value, heldDownSecs, CanProcess, ProcessThumbstick, ProcessMouseMove, ProcessButton, UpdateHeldStateActive, SetHeldStateActive, a_data, a_flag, inputEventHandlingEnabled, heldStateActive, triggerReleaseEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); ProcessButton and SetHeldStateActive stand two slots later here than there
// MenuModeChangeEvent, MenuOpenCloseEvent, MouseMoveEvent, ThumbstickEvent, TESFurnitureEvent, BSEventNotifyControl, kContinue, kStop: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UserEvents, forceRelease, InterfaceStrings, faderMenu, UI, numPausesGame, GameIsPaused, IsMenuOpen, a_menuName: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// PlayerCharacter, ActorHandle, ACTOR_LIFE_STATE, kAlive, lifeState, GetLifeState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view; the merged TESObjectREFR_2f60c0.h does not declare GetDialogueViewingOffsetAngle
// PlayerCharacter::IsOnFlyingMount: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuCursor, cursorPosX, cursorPosY, safeZoneX, safeZoneY, screenWidthX, screenWidthY, PlayerCamera, currentState, TESCameraState, BSInputDeviceManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// PlayerCamera::IsInFirstPerson: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::GetKillQueued, MenuCursor::Function117a210, a_minX, a_minY, a_maxX, a_maxY, firstPersonState: GUESS(low)
// g_dialogueLookStart20b8878, g_dialogueLookSpeed20b8860, g_dialogueSoftStopAngle1P20b8668, g_dialogueSoftStopAngle3P20b8680, g_dialogueHardStopAngle1P20b8698, g_dialogueHardStopAngle3P20b86b0, g_outsideDialogueRotationDampen20b86c8: GUESS(low); after the names the settings have in the image
// RefrDispatcher, RefrDispatcher::Function5503f0, a_handle, handle, GetPlayerHandle, HasValidHandle, Function756bf0, Function756b80, handle1F0: GUESS(low); as in the merged PlayerControls_7b0010.h and TESObjectREFR_2f60c0.h
// kDeviceMouse, kDeviceNone, kNoCode, kDegToRad, kIndexMask, kAgeMask, kInUseBit, kIndexShift, every other member named unkNNN, every other global named g_<name><rva>: GUESS(low)
// g_screenHeight, g_screenWidth: GUESS(low); as in the merged bsscaleform/BSScaleformManager_116fda0.h
// The types of the included headers are declared and labelled there
#pragma once

#include <cfloat>
#include <cmath>
#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray_ce0980.h"
#include "bsmain/Setting_116fda0.h"
#include "declarations/BSTEventSink.h"
#include "skyrim/camera/VATS_808490.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

enum class BSEventNotifyControl : int
{
    kContinue = 0,
    kStop = 1
};

struct NiPoint2
{
    NiPoint2(float a_x, float a_y) : x(a_x), y(a_y) {}

    bool operator!=(const NiPoint2& a_rhs) const { return x != a_rhs.x || y != a_rhs.y; }

    NiPoint2& operator*=(float a_scalar)
    {
        x *= a_scalar;
        y *= a_scalar;
        return *this;
    }

    float x;  // 00
    float y;  // 04
};

extern NiPoint2 g_neutralInput331c658;  // rva: 0x331c658

float Function7b5480(NiPoint2* a_vector);  // compared callee: 0x7b5480; makes the vector one unit long

class InputEvent
{
public:
    static constexpr std::uint32_t kDeviceMouse = 1;
    static constexpr std::uint32_t kDeviceNone = 7;

    // Starts as a button event of no device.
    InputEvent() : device(kDeviceNone), eventType(0), next(nullptr) {}
    virtual ~InputEvent() {}                          // 00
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
    static constexpr std::int32_t kNoCode = -1;

    // Starts without a name or a code.
    IDEvent() : idCode(kNoCode) {}
    bool                 HasIDCode() const override;   // 01
    const BSFixedString& QUserEvent() const override;  // 02

    BSFixedString userEvent;  // 18
    std::int32_t  idCode;     // 20
};
static_assert(sizeof(IDEvent) == 0x28, "IDEvent size");

class ButtonEvent : public IDEvent
{
public:
    // Starts released.
    ButtonEvent() : value(0.0f), heldDownSecs(0.0f) {}

    float value;         // 28
    float heldDownSecs;  // 2C
};
static_assert(sizeof(ButtonEvent) == 0x30, "ButtonEvent size");

class MenuModeChangeEvent;
class MenuOpenCloseEvent;
class MotionGestureEvent;
class MouseMoveEvent;
class SixaxisEvent;
class ThumbstickEvent;
struct TESFurnitureEvent;

class PlayerControlsData
{
public:
    NiPoint2      moveInputVec;               // 00
    NiPoint2      lookInputVec;               // 08
    NiPoint2      prevMoveVec;                // 10
    NiPoint2      prevLookVec;                // 18
    std::uint32_t unk20;                      // 20
    bool          autoMove;                   // 24
    bool          running;                    // 25
    bool          unk26;                      // 26, set when there was input this time
    bool          fovSlideMode;               // 27
    bool          camSwitchDisabled[2];       // 28
    bool          checkHeldStates;            // 2A
    bool          setupHeldStatesForRelease;  // 2B
    bool          remapMode;                  // 2C
};
static_assert(sizeof(PlayerControlsData) == 0x30, "PlayerControlsData size");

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

    bool inputEventHandlingEnabled;  // 08
};
static_assert(sizeof(PlayerInputHandler) == 0x10, "PlayerInputHandler size");

class HeldStateHandler : public PlayerInputHandler
{
public:
    virtual void UpdateHeldStateActive(const ButtonEvent* a_event);  // 07
    virtual void SetHeldStateActive(bool a_flag);                    // 08

    bool heldStateActive;      // 10
    bool triggerReleaseEvent;  // 11
};
static_assert(offsetof(HeldStateHandler, triggerReleaseEvent) == 0x11, "HeldStateHandler::triggerReleaseEvent offset");

// A registration that waits until no event is being handled.
struct PendingHandlerChange
{
    PlayerInputHandler* handler;       // 00
    bool                highPriority;  // 08
    bool                addHandler;    // 09
};
static_assert(sizeof(PendingHandlerChange) == 0x10, "PendingHandlerChange size");

struct UserEvents
{
    BSFixedString unk00[11];     // 00
    BSFixedString forceRelease;  // 58
};
static_assert(offsetof(UserEvents, forceRelease) == 0x58, "UserEvents::forceRelease offset");
extern UserEvents* g_userEvents32048d0;  // rva: 0x32048d0

// The names of the menus. Partial view: only the one used is named.
class InterfaceStrings
{
public:
    BSFixedString unk000[24];  // 000
    BSFixedString faderMenu;   // 0C0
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
extern UI* g_ui219e5c0;  // rva: 0x219e5c0

struct ActorHandle
{
    std::uint32_t handle;  // 00
};
extern const ActorHandle g_playerHandle3230774;  // data at 0x3230774

// A copy of the handle that names the player.
inline ActorHandle GetPlayerHandle() { return g_playerHandle3230774; }

struct RefrDispatcher
{
    bool Function5503f0(const ActorHandle& a_handle);  // callee at 0x5503f0; HasRecord in its own unit, with a stand-in type for the handle
};
extern RefrDispatcher* g_refrDispatcher31df410;  // data at 0x31df410

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kAlive = 0
};

// Partial view of the player.
class PlayerCharacter
{
public:
    ACTOR_LIFE_STATE GetLifeState() const { return lifeState; }
    bool             GetKillQueued() const;              // callee at 0x677c40
    bool             IsOnFlyingMount();                  // callee at 0x6abb10
    bool             Function756bf0() const;             // callee at 0x756bf0
    bool             Function756b80() const;             // callee at 0x756b80
    float            GetDialogueViewingOffsetAngle();    // compared callee: 0x74a350

    std::uint8_t     unk000[0xC8];       // 000
    std::uint32_t    unkC8 : 21;         // 0C8
    ACTOR_LIFE_STATE lifeState : 4;      // 0C8
    std::uint32_t    unkCB : 7;          // 0C8
    std::uint8_t     unk0CC[0x124];      // 0CC
    ActorHandle      handle1F0;          // 1F0
};
static_assert(offsetof(PlayerCharacter, handle1F0) == 0x1F0, "PlayerCharacter::handle1F0 offset");
extern PlayerCharacter* g_player3230778;  // rva: 0x3230778

class BSInputDeviceManager
{
public:
    bool IsGamepadEnabled();  // compared callee: 0xcf9840
};
extern BSInputDeviceManager* g_inputDeviceManager3204b30;  // rva: 0x3204b30

extern std::uint32_t g_screenHeight;  // rva: 0x33363c8
extern std::uint32_t g_screenWidth;   // rva: 0x33363c4

class MenuCursor
{
public:
    void Function117a210(float a_minX, float a_minY, float a_maxX, float a_maxY);  // compared callee: 0x117a210; sets the area the cursor moves in

    std::uint32_t unk00;         // 00
    float         cursorPosX;    // 04
    float         cursorPosY;    // 08
    float         safeZoneX;     // 0C
    float         safeZoneY;     // 10
    float         screenWidthX;  // 14
    float         screenWidthY;  // 18
};
static_assert(offsetof(MenuCursor, screenWidthX) == 0x14, "MenuCursor::screenWidthX offset");
extern MenuCursor* g_menuCursor3210e38;  // rva: 0x3210e38

class TESCameraState;

// Partial view of the camera.
class PlayerCamera
{
public:
    // True while the view is through the player's eyes.
    bool IsInFirstPerson() const { return currentState == firstPersonState; }

    std::uint8_t    unk000[0x28];      // 000
    TESCameraState* currentState;      // 028
    std::uint8_t    unk030[0x88];      // 030
    TESCameraState* firstPersonState;  // 0B8, the first of the camera states
};
static_assert(offsetof(PlayerCamera, firstPersonState) == 0xB8, "PlayerCamera::firstPersonState offset");
extern PlayerCamera* g_playerCamera31a5478;  // data at 0x31a5478

// How far from the edge the cursor starts to turn the view, and how fast.
extern Setting g_dialogueLookStart20b8878;  // data at 0x20b8878
extern Setting g_dialogueLookSpeed20b8860;  // data at 0x20b8860

// How far the view may turn from the speaker, in degrees, in first and in third person.
extern Setting g_dialogueSoftStopAngle1P20b8668;  // data at 0x20b8668
extern Setting g_dialogueSoftStopAngle3P20b8680;  // data at 0x20b8680
extern Setting g_dialogueHardStopAngle1P20b8698;  // data at 0x20b8698
extern Setting g_dialogueHardStopAngle3P20b86b0;  // data at 0x20b86b0

// How much slower the view turns away from the speaker.
extern Setting g_outsideDialogueRotationDampen20b86c8;  // data at 0x20b86c8

constexpr float kDegToRad = 0.017453292f;

class PlayerControls :
    public BSTEventSink<InputEvent*>,          // 000
    public BSTEventSink<MenuOpenCloseEvent>,   // 008
    public BSTEventSink<MenuModeChangeEvent>,  // 010
    public BSTEventSink<TESFurnitureEvent>     // 018
{
public:
    ~PlayerControls() override;
    BSEventNotifyControl ProcessEvent(InputEvent* const* a_event, BSTEventSource<InputEvent*>* a_eventSource) override;  // compared: 0x7ad900
    BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* a_event, BSTEventSource<MenuOpenCloseEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const MenuModeChangeEvent* a_event, BSTEventSource<MenuModeChangeEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const TESFurnitureEvent* a_event, BSTEventSource<TESFurnitureEvent>* a_eventSource) override;

    void RegisterHandler(PlayerInputHandler* a_handler, bool a_highPriority);  // callee at 0x7af240
    void UnregisterHandler(PlayerInputHandler* a_handler);                     // callee at 0x7af3e0
    void DispatchInputEvent(InputEvent* a_event);                              // callee at 0x7b0130
    void Function7aeba0(NiPoint2* a_look);                                     // callee at 0x7aeba0; prepares the look input
    void Function7b03c0();                                                     // callee at 0x7b03c0; prepares the movement input

    // Inlined here; the compared copies are at 0x7b0010, 0x7b02f0, 0x7ae910 and 0x7b06a0.
    bool ShouldProcessPlayerInput() const;
    void ApplyPendingHandlerChanges();
    void ForceReleaseHeldStateHandlers();
    void DampenTurn();

    std::uint32_t                  unk020;                 // 020
    PlayerControlsData             data;                   // 024
    BSTArray<PlayerInputHandler*>  handlers;               // 058
    BSTArray<HeldStateHandler*>    heldStateHandlers;      // 070
    BSTArray<PendingHandlerChange> pendingHandlerChanges;  // 088
    bool                           unk0A0;                 // 0A0
    std::uint8_t                   unk0A1[0x137];          // 0A1
    bool                           notifyingHandlers;      // 1D8; the community name does not fit: here it tells whether the cursor turns the view
};
static_assert(offsetof(PlayerControls, data) == 0x24, "PlayerControls::data offset");
static_assert(offsetof(PlayerControls, heldStateHandlers) == 0x70, "PlayerControls::heldStateHandlers offset");
static_assert(offsetof(PlayerControls, notifyingHandlers) == 0x1D8, "PlayerControls::notifyingHandlers offset");

// True when the handle still names a live table entry of the same age.
inline bool HasValidHandle(std::uint32_t a_handle)
{
    constexpr std::uint32_t kIndexMask = 0xFFFFF;
    constexpr std::uint32_t kAgeMask = 0x3F00000;
    constexpr std::uint32_t kInUseBit = 1 << 26;
    constexpr std::uint32_t kIndexShift = 11;

    const std::uint32_t index = a_handle & kIndexMask;
    const std::uint32_t age = a_handle & kAgeMask;
    const HandleEntry&  entry = g_handleTable[index];
    if ((entry.flags & kInUseBit) == 0) {
        return false;
    }
    if ((entry.flags & kAgeMask) != age) {
        return false;
    }
    return (static_cast<std::uint32_t>(entry.ptr->refCount) >> kIndexShift) == index;
}

// True when nothing about the menus, the kill camera or the player's own state keeps the player's input from being processed.
inline bool PlayerControls::ShouldProcessPlayerInput() const
{
    if (g_ui219e5c0->GameIsPaused()) {
        return false;
    }
    if (g_ui219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->faderMenu) && !HasValidHandle(g_player3230778->handle1F0.handle)) {
        return false;
    }
    if (g_vats31a5720->VATSMode == VATS_MODE::kKillCam) {
        return false;
    }
    if (g_player3230778->Function756bf0() && !g_player3230778->IsOnFlyingMount()) {
        return false;
    }
    if (g_player3230778->Function756b80()) {
        return false;
    }

    if (g_refrDispatcher31df410->Function5503f0(GetPlayerHandle())) {
        return false;
    }
    if (g_player3230778->GetLifeState() != ACTOR_LIFE_STATE::kAlive || g_player3230778->GetKillQueued()) {
        return false;
    }
    if (data.remapMode) {
        return false;
    }
    return true;
}

// Carries out the queued handler registrations and removals, then empties the queue.
inline void PlayerControls::ApplyPendingHandlerChanges()
{
    for (BSTArrayConstIterator<PendingHandlerChange> change = pendingHandlerChanges.begin(); change != pendingHandlerChanges.end(); ++change) {
        if ((*change).addHandler) {
            RegisterHandler((*change).handler, (*change).highPriority);
        } else {
            UnregisterHandler((*change).handler);
        }
    }
    pendingHandlerChanges.Clear();
}

// Sends the release event to every held-state handler that waits for one, and ends its held state.
inline void PlayerControls::ForceReleaseHeldStateHandlers()
{
    ButtonEvent release;
    release.userEvent.Copy(g_userEvents32048d0->forceRelease);
    for (BSTArrayConstIterator<HeldStateHandler*> it = heldStateHandlers.begin(); it != heldStateHandlers.end(); ++it) {
        if ((*it)->triggerReleaseEvent) {
            (*it)->SetHeldStateActive(false);
            (*it)->triggerReleaseEvent = false;
            (*it)->ProcessButton(&release, &data);
        }
    }
}

// Prepares the look input. In a dialogue the view turns away from the speaker only so far, and slower the farther it is.
inline void PlayerControls::DampenTurn()
{
    Function7aeba0(&data.lookInputVec);
    const float angle = g_player3230778->GetDialogueViewingOffsetAngle();
    if (angle == FLT_MAX) {
        return;
    }
    const bool  firstPerson = g_playerCamera31a5478->IsInFirstPerson();
    const float softStop = (firstPerson ? g_dialogueSoftStopAngle1P20b8668.GetFloat() : g_dialogueSoftStopAngle3P20b8680.GetFloat()) * kDegToRad;
    const float hardStop = (firstPerson ? g_dialogueHardStopAngle1P20b8698.GetFloat() : g_dialogueHardStopAngle3P20b86b0.GetFloat()) * kDegToRad;
    if ((angle > 0.0f && data.lookInputVec.x < 0.0f) || (angle < 0.0f && data.lookInputVec.x > 0.0f)) {
        const float distance = std::fabs(angle);
        if (distance > hardStop) {
            data.lookInputVec.x = 0.0f;
        } else if (distance > softStop) {
            float share = 0.0f;
            if (softStop != hardStop) {
                share = 1.0f - (distance - softStop) / (hardStop - softStop);
            }
            data.lookInputVec.x *= g_outsideDialogueRotationDampen20b86c8.GetFloat() * share;
        }
    }
}
