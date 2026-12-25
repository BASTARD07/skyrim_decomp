// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: IDEvent::IDEvent from the merged unit bsinput/ButtonEvent_cfafe0.h
// INPUT_DEVICE, INPUT_DEVICE::kGamepad, INPUT_EVENT_TYPE, INPUT_EVENT_TYPE::kButton, InputEvent, InputEvent::HasIDCode, InputEvent::QUserEvent, InputEvent::device, InputEvent::eventType, InputEvent::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IDEvent, IDEvent::HasIDCode, IDEvent::QUserEvent, IDEvent::userEvent, IDEvent::idCode, ButtonEvent, ButtonEvent::value, ButtonEvent::heldDownSecs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuEventHandler, MenuOpenHandler, MenuControls, MenuControls::menuOpenHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG lists ProcessButton at slot 05, CrashLogger PDB 59818@2026.10.24 at slot 07, where the call here goes
// UserEvents, UserEvents::pause: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TES, TES::runningCellTests, TES::runningCellTests2: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); partial view
// ButtonEvent::Functioncfb060: GUESS(low); the name of the merged unit bsinput/ButtonEvent_cfb060.h; guess: the Init of the powerof3 header
// a_device, a_id, a_value, a_duration: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// EventSource992740, EventSource992740::GetSingleton: GUESS(low); the names of the merged unit bscore/RefHolder2ef5f0.h
// EventSource992740::Function9928f0: GUESS(low); CrashLogger calls it Console::ProcessConsoleCommandQueue, which does not fit the owner's merged name
// g_tes32303b8, g_ui219e5c0, g_interfaceStrings21a05c8, g_uiMessageQueue21a05c0: GUESS(low); the names other units of this project give these globals
// MenuControls::Function95f9d0, Function9acff0, a_flag, g_userEvents32048d0, kNoDevice, kNoIDCode, unk*: GUESS(low)
// ICellAttachDetachEventSource, MenuModeChangeEvent: EXE_RTTI; partial views, the bases of TES and MenuControls
// ICellAttachDetachEventSource, InterfaceStrings, MenuEventHandler, UI, UI_MESSAGE_TYPE, UIMessageQueue: from the included headers, labelled there
// BSFixedString::operator= is BSFixedString::Copy in the merged BSFixedString_eb11e0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSIntrusiveRefCounted.h"
#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTEventSource_2e1810.h"
#include "IMenu_965d00.h"
#include "UI_62cd70.h"
#include "../../skyrim_shared/world/ICellAttachDetachEventSource_95f9d0.h"

enum class INPUT_DEVICE : std::uint32_t
{
    kGamepad = 2
};

enum class INPUT_EVENT_TYPE : std::uint32_t
{
    kButton = 0
};

// The device a new event starts with.
constexpr INPUT_DEVICE kNoDevice = static_cast<INPUT_DEVICE>(7);

class InputEvent
{
public:
    InputEvent() : device(kNoDevice), eventType(INPUT_EVENT_TYPE::kButton), next(nullptr) {}
    virtual ~InputEvent() {}                         // 00
    virtual bool                 HasIDCode() const;   // 01
    virtual const BSFixedString& QUserEvent() const;  // 02

    INPUT_DEVICE     device;     // 08
    INPUT_EVENT_TYPE eventType;  // 0C
    InputEvent*      next;       // 10
};
static_assert(sizeof(InputEvent) == 0x18, "InputEvent size");

class IDEvent : public InputEvent
{
public:
    static constexpr std::uint32_t kNoIDCode = 0xFFFFFFFF;

    IDEvent() : idCode(kNoIDCode) {}
    bool                 HasIDCode() const override;   // 01
    const BSFixedString& QUserEvent() const override;  // 02

    BSFixedString userEvent;  // 18
    std::uint32_t idCode;     // 20
    std::uint32_t unk24;      // 24
};
static_assert(sizeof(IDEvent) == 0x28, "IDEvent size");

class ButtonEvent : public IDEvent
{
public:
    ButtonEvent() : value(0.0f), heldDownSecs(0.0f) {}

    // Fills the event in and gives it the default name.
    void Functioncfb060(INPUT_DEVICE a_device, std::int32_t a_id, float a_value, float a_duration);  // callee at 0xcfb060

    float value;         // 28
    float heldDownSecs;  // 2C
};
static_assert(sizeof(ButtonEvent) == 0x30, "ButtonEvent size");

struct MenuOpenHandler : public MenuEventHandler
{
};

class MenuModeChangeEvent;

// Partial view: two flags of cell tests that are under way.
class TES :
    public ICellAttachDetachEventSource,                        // 000
    public BSTEventSink<BSResource::ArchiveStreamOpenedEvent>,  // 060
    public BSTEventSink<PositionPlayerEvent>                    // 068
{
public:
    std::uint64_t unk070[24];         // 070
    std::uint8_t  unk130[7];          // 130
    bool          runningCellTests;   // 137
    bool          runningCellTests2;  // 138
};
static_assert(offsetof(TES, runningCellTests) == 0x137, "TES::runningCellTests offset");

// Partial view: the name of the pause button's event.
class UserEvents
{
public:
    std::uint8_t  unk00[0x60];  // 00
    BSFixedString pause;        // 60
};
static_assert(offsetof(UserEvents, pause) == 0x60, "UserEvents::pause offset");

class EventSource992740
{
public:
    static EventSource992740* GetSingleton();  // callee at 0x992740

    void Function9928f0();  // callee at 0x9928f0
};

void Function9acff0(bool a_flag);  // callee at 0x9acff0

extern TES*              g_tes32303b8;               // data at 0x32303b8
extern UI*               g_ui219e5c0;                // data at 0x219e5c0
extern InterfaceStrings* g_interfaceStrings21a05c8;  // data at 0x21a05c8
extern UserEvents*       g_userEvents32048d0;        // data at 0x32048d0
extern UIMessageQueue*   g_uiMessageQueue21a05c0;    // data at 0x21a05c0

// Partial view: the handler that opens menus. The empty singleton base is left out.
class MenuControls :
    public BSTEventSink<InputEvent*>,         // 00
    public BSTEventSink<MenuModeChangeEvent>  // 08
{
public:
    void Function95f9d0();  // compared: 0x95f9d0

    std::uint64_t    unk10;            // 10
    std::uint64_t    unk18[10];        // 18
    MenuOpenHandler* menuOpenHandler;  // 68
};
static_assert(offsetof(MenuControls, menuOpenHandler) == 0x68, "MenuControls::menuOpenHandler offset");
