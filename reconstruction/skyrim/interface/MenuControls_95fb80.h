// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; the names labelled in the header were taken from it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412a0000_a_o2.cpp:465
// MenuControls: EXE_RTTI
// MenuControls::ProcessInputEventByType: CRASHLOGGER_PDB(59818@2026.10.24)
// InputEvent, InputEvent::HasIDCode, InputEvent::QUserEvent, InputEvent::device, InputEvent::eventType, InputEvent::next, CharEvent, CharEvent::keycode, INPUT_EVENT_TYPE, INPUT_EVENT_TYPE::kButton, INPUT_EVENT_TYPE::kMouseMove, INPUT_EVENT_TYPE::kChar, a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, MenuModeChangeEvent, MenuEventHandler, MenuControls::QueuedReg, handler, add, handlers, regBuffer, ClickHandler, clickHandler, DirectionHandler, directionHandler, ConsoleOpenHandler, consoleOpenHandler, QuickSaveLoadHandler, quickSaveLoadHandler, MenuOpenHandler, menuOpenHandler, FavoritesHandler, favoritesHandler, ScreenshotHandler, screenshotHandler, isProcessing, beastForm, remapMode, MenuControls::unk83, MenuControls::unk84: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ControlMap, ControlMap::textEntryCount, MenuCursor, MenuCursor::cursorPosX, MenuCursor::cursorPosY, InterfaceStrings, InterfaceStrings::topMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSInputDeviceManager, BSInputDeviceManager::IsGamepadEnabled: CRASHLOGGER_PDB(59818@2026.10.24)
// MouseMessageSource3210e30, MouseMessageSource3210e30::Function1172c40, g_mouseMessageSource3210e30, g_menuCursor3210e38, a_kind, a_posX, a_posY, a_wheel, a_extra, a_device: GUESS(low); as in the merged unit skyrim/controls/ClickHandler_960d30.h
// Function116eca0, a_menuName, a_message, g_interfaceStrings21a05c8, kMenuMemoryContext: GUESS(low); as in the merged unit skyrim/controls/ClickHandler_960d30.h
// BSGFxEventBuffer::GetCharEvent, charCode, flags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the class keeps the name of the merged unit here
// MenuControls::Function95fcd0, kMouseMoveMessage: GUESS(low)
// g_controlMap, g_inputDeviceManager3204b30: GUESS(low); as in the merged units unmapped/support/CursorMenu_929f80.h and skyrim/interface/LockpickingMenu94f530.h
// MenuControls::unk10, MenuControls::unk11, MenuControls::unk12, MenuControls::unk14, CharEvent::unk1C, ControlMap::unk000, MenuCursor::unk00, InterfaceStrings::unk00: GUESS(low); regions no code here reads
// AutoMemContext, BSFixedString, BSTArray: from bscore/AutoMemContext.h, bscore/BSFixedString.h and bscore/BSTArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bscore/BSTArray.h"

enum class INPUT_EVENT_TYPE : std::uint32_t
{
    kButton = 0,
    kMouseMove = 1,
    kChar = 2
};

class InputEvent
{
public:
    virtual ~InputEvent();                            // 00
    virtual bool                 HasIDCode() const;   // 01
    virtual const BSFixedString& QUserEvent() const;  // 02

    std::uint32_t    device;     // 08
    INPUT_EVENT_TYPE eventType;  // 0C
    InputEvent*      next;       // 10
};
static_assert(sizeof(InputEvent) == 0x18, "InputEvent size");

class CharEvent : public InputEvent
{
public:
    std::uint32_t keycode;  // 18
    std::uint32_t unk1C;    // 1C
};
static_assert(sizeof(CharEvent) == 0x20, "CharEvent size");

// Partial view: only the number of open text fields is read.
class ControlMap
{
public:
    std::uint8_t unk000[0x128];   // 000
    std::uint8_t textEntryCount;  // 128
};
static_assert(offsetof(ControlMap, textEntryCount) == 0x128, "ControlMap::textEntryCount offset");

class BSInputDeviceManager
{
public:
    bool IsGamepadEnabled();  // compared callee: 0xcf9840
};

class MenuCursor
{
public:
    std::uint32_t unk00;       // 00
    float         cursorPosX;  // 04
    float         cursorPosY;  // 08
};
static_assert(offsetof(MenuCursor, cursorPosY) == 0x8, "MenuCursor::cursorPosY offset");

class InterfaceStrings
{
public:
    std::uint8_t  unk00[0xD0];  // 00
    BSFixedString topMenu;      // D0
};
static_assert(offsetof(InterfaceStrings, topMenu) == 0xD0, "InterfaceStrings::topMenu offset");

// Makes the input messages the menus receive.
class MouseMessageSource3210e30
{
public:
    void* GetCharEvent(std::uint32_t charCode, std::uint8_t flags);  // callee at 0x1172bf0
    void* Function1172c40(std::uint32_t a_kind, std::uint32_t a_device, float a_posX, float a_posY, float a_wheel, std::uint32_t a_extra);  // compared callee: 0x1172c40
};

void Function116eca0(const BSFixedString& a_menuName, void* a_message);  // compared callee: 0x116eca0

extern ControlMap*                g_controlMap;                 // data at 0x31a5690
extern BSInputDeviceManager*      g_inputDeviceManager3204b30;  // data at 0x3204b30
extern MouseMessageSource3210e30* g_mouseMessageSource3210e30;  // data at 0x3210e30
extern MenuCursor*                g_menuCursor3210e38;          // data at 0x3210e38
extern InterfaceStrings*          g_interfaceStrings21a05c8;    // data at 0x21a05c8

constexpr std::uint32_t kMenuMemoryContext = 0x46;
constexpr std::uint32_t kMouseMoveMessage = 1;  // the kind of message a mouse move makes

struct MenuModeChangeEvent;
struct ClickHandler;
struct ConsoleOpenHandler;
struct DirectionHandler;
struct FavoritesHandler;
struct MenuEventHandler;
struct MenuOpenHandler;
struct QuickSaveLoadHandler;
struct ScreenshotHandler;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// The one-instance base of the class adds nothing that shows here; it is left out.
class MenuControls : public BSTEventSink<InputEvent*>, public BSTEventSink<MenuModeChangeEvent>
{
public:
    // A handler that waits to be added or taken out.
    struct QueuedReg
    {
        MenuEventHandler* handler;  // 00
        bool              add;      // 08
    };

    ~MenuControls() override;  // 00

    void ProcessInputEventByType(InputEvent* a_event);  // compared: 0x95fb80

    void* Function95fcd0(InputEvent* a_event);  // callee at 0x95fcd0

    std::uint8_t                unk10;                 // 10
    std::uint8_t                unk11;                 // 11
    std::uint16_t               unk12;                 // 12
    std::uint32_t               unk14;                 // 14
    BSTArray<MenuEventHandler*> handlers;              // 18
    BSTArray<QueuedReg>         regBuffer;             // 30
    ClickHandler*               clickHandler;          // 48
    DirectionHandler*           directionHandler;      // 50
    ConsoleOpenHandler*         consoleOpenHandler;    // 58
    QuickSaveLoadHandler*       quickSaveLoadHandler;  // 60
    MenuOpenHandler*            menuOpenHandler;       // 68
    FavoritesHandler*           favoritesHandler;      // 70
    ScreenshotHandler*          screenshotHandler;     // 78
    bool                        isProcessing;          // 80
    bool                        beastForm;             // 81
    bool                        remapMode;             // 82
    std::uint8_t                unk83;                 // 83
    std::uint32_t               unk84;                 // 84
};
static_assert(sizeof(MenuControls) == 0x88, "MenuControls size");
