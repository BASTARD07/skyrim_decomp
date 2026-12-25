// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: IDEvent::IDEvent from the merged unit bsinput/ButtonEvent_cfafe0.h; UI::GameIsPaused from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/U/UI.cpp (MIT)
// BSFixedString, INPUT_DEVICE, INPUT_DEVICE::kGamepad, INPUT_EVENT_TYPE, INPUT_EVENT_TYPE::kButton, InputEvent, InputEvent::HasIDCode, InputEvent::QUserEvent, InputEvent::device, InputEvent::eventType, InputEvent::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IDEvent, IDEvent::HasIDCode, IDEvent::QUserEvent, IDEvent::userEvent, IDEvent::idCode, ButtonEvent, ButtonEvent::value, ButtonEvent::heldDownSecs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuEventHandler, MenuEventHandler::CanProcess, MenuEventHandler::ProcessButton, a_event, MenuOpenHandler, MenuControls, MenuControls::menuOpenHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG lists ProcessButton at slot 05, CrashLogger PDB 59818@2026.10.24 at slot 07, where the call here goes
// UI, UI::IsMenuOpen, a_menuName, UI::numPausesGame, UI::GameIsPaused, UIMessageQueue, UI_MESSAGE_TYPE, UI_MESSAGE_TYPE::kReshow, InterfaceStrings, InterfaceStrings::faderMenu, InterfaceStrings::journalMenu, UserEvents, UserEvents::pause: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// UIMessageQueue::AddMessage, IUIMessageData, a_type, a_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TES, TES::runningCellTests, TES::runningCellTests2: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); partial view
// ButtonEvent::Functioncfb060: GUESS(low); the name of the merged unit bsinput/ButtonEvent_cfb060.h; guess: the Init of the powerof3 header
// a_device, a_id, a_value, a_duration: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// EventSource992740, EventSource992740::GetSingleton: GUESS(low); the names of the merged unit bscore/RefHolder2ef5f0.h
// EventSource992740::Function9928f0: GUESS(low); CrashLogger calls it Console::ProcessConsoleCommandQueue, which does not fit the owner's merged name
// g_tes32303b8, g_ui219e5c0, g_interfaceStrings21a05c8, g_uiMessageQueue21a05c0: GUESS(low); the names other units of this project give these globals
// MenuControls::Function95f9d0, UI::Function1169d20, UI::Function116aa10, Function9acff0, a_flag, g_userEvents32048d0, kNoDevice, kNoIDCode, unk*, Unk_*: GUESS(low)
// BSTEventSink, BSTEventSource, ICellAttachDetachEventSource, CellAttachDetachEvent, PositionPlayerEvent, ArchiveStreamOpenedEvent, MenuModeChangeEvent: EXE_RTTI; partial views, the bases of TES and MenuControls
// BSTArray, sinks, pendingRegisters, pendingUnregisters, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// lockOwner, lockCount: GUESS(low)
// BSTSingletonExplicit: EXE_RTTI; an empty base of the event source
// BSIntrusiveRefCounted: from the included header, labelled there
// BSTArrayHeapAllocator, BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases of an array, as in the merged bscore/BSTArray.h
// BSFixedString::operator= is BSFixedString::Copy in the merged BSFixedString_eb11e0.h; CrashLogger calls the class of UI::IsMenuOpen MenuManager
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSIntrusiveRefCounted.h"

class BSFixedString
{
public:
    BSFixedString() : data(nullptr) {}
    ~BSFixedString();  // callee at 0xeb1100

    BSFixedString& operator=(const BSFixedString& a_rhs);  // callee at 0xeb11e0

    const char* data;  // 00
};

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

class MenuEventHandler : public BSIntrusiveRefCounted
{
public:
    virtual ~MenuEventHandler();                     // 00
    virtual bool CanProcess(InputEvent* a_event);     // 01
    virtual void Unk_02();                           // 02
    virtual void Unk_03();                           // 03
    virtual void Unk_04();                           // 04
    virtual void Unk_05();                           // 05
    virtual void Unk_06();                           // 06
    virtual bool ProcessButton(ButtonEvent* a_event);  // 07
};

class MenuOpenHandler : public MenuEventHandler
{
};

// The storage of an array.
class BSTArrayHeapAllocator
{
public:
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

// The element count of an array.
class BSTArrayBase
{
public:
    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// Hears events of one kind. Partial view: the slot after the destructor is left out.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// Sends events of one kind to those who asked for them.
template <class Event>
class BSTEventSource
{
public:
    BSTArray<BSTEventSink<Event>*> sinks;                // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;     // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;   // 30
    std::uint32_t                  lockOwner;            // 48
    std::uint32_t                  lockCount;            // 4C
    bool                           notifying;            // 50
};

struct CellAttachDetachEvent;
struct PositionPlayerEvent;
class MenuModeChangeEvent;

namespace BSResource
{
    struct ArchiveStreamOpenedEvent;
}

// The base of the classes with one object that is made by name.
template <class T>
struct BSTSingletonExplicit
{
};

class ICellAttachDetachEventSource :
    public BSTSingletonExplicit<ICellAttachDetachEventSource>,
    public BSTEventSource<CellAttachDetachEvent>  // 08
{
public:
    virtual ~ICellAttachDetachEventSource();  // 00
};
static_assert(sizeof(ICellAttachDetachEventSource) == 0x60, "ICellAttachDetachEventSource size");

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

class UI
{
public:
    void Function1169d20();                               // callee at 0x1169d20
    void Function116aa10();                               // callee at 0x116aa10
    bool IsMenuOpen(const BSFixedString& a_menuName) const;  // callee at 0x1169530

    // True while a menu stops the game.
    bool GameIsPaused() const { return numPausesGame > 0; }

    std::uint8_t  unk000[0x160];  // 000
    std::uint32_t numPausesGame;  // 160
};
static_assert(offsetof(UI, numPausesGame) == 0x160, "UI::numPausesGame offset");

class IUIMessageData;

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kReshow = 2
};

class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

// Partial view: the names of two menus.
class InterfaceStrings
{
public:
    std::uint8_t  unk000[0xC0];  // 000
    BSFixedString faderMenu;     // 0C0
    std::uint8_t  unk0C8[0x80];  // 0C8
    BSFixedString journalMenu;   // 148
};
static_assert(offsetof(InterfaceStrings, faderMenu) == 0xC0, "InterfaceStrings::faderMenu offset");
static_assert(offsetof(InterfaceStrings, journalMenu) == 0x148, "InterfaceStrings::journalMenu offset");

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
