// Source exposure: mixed (community headers; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// INPUT_DEVICE, kKeyboard, kMouse, kGamepad, PC_GAMEPAD_TYPE, kDirectX, kOrbis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxEvent, EventType, kMouseDown, kMouseUp, kMouseWheel, kKeyDown, kKeyUp: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial list
// GFxKey, Code, kVoidSymbol, kBackspace, kTab, kReturn, kPageUp, kPageDown, kLeft, kUp, kRight, kDown, kDelete, kKP_0, kKP_1, kKP_2, kKP_3, kKP_4, kKP_5, kKP_6, kKP_7, kKP_8, kKP_9, kKP_Multiply, kKP_Add, kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial list
// BSWin32MouseDevice, kMiddleButton, kWheelUp, kWheelDown, BSWin32GamepadDevice, Key, kLeftTrigger, kRightTrigger, kStart, kBack, kLeftThumb, kRightThumb, kLeftShoulder, kRightShoulder, kA, kB, kX, kY: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the button numbers
// BSPCOrbisGamepadDevice, kPS3_L3, kPS3_R3, kPS3_Start, kPS3_LT, kPS3_RT, kPS3_LB, kPS3_RB, kPS3_Y, kPS3_B, kPS3_A, kPS3_X, kPS3_Back: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the button numbers
// UserEvents, UserEvents::accept, UserEvents::cancel, UserEvents::pageUp, UserEvents::pageDown, ControlMap, ControlMap::textEntryCount, ControlMap::gamePadMapType, MenuCursor, MenuCursor::cursorPosX, MenuCursor::cursorPosY: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// EmptyString17eed0, g_userEvents32048d0, g_controlMap31a5690, g_inputDeviceManager3204b30, g_menuCursor3210e38: GUESS(low); as in the merged units for these addresses
// g_movieMessages3210e30, g_lastKeyRepeat32583cc, g_keyRepeatDelay20bb380, g_keyRepeatInterval20bb398: GUESS(low)
// UserEvents::unk000, UserEvents::unk138, ControlMap::unk000, MenuCursor::unk00, message, button, key, posX, posY, wheel, nextRepeat, heldTime: GUESS(low)
// MenuControls, MenuControls::Function95fcd0, a_event, kMenuMemoryContext, InputEvent, ButtonEvent, BSFixedString, AutoMemContext, Setting, BSInputDeviceManager, Owner1172c40: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bsinput/BSInputDeviceManager_cf9700.h"
#include "skyrim/ai/combat/Setting.h"
#include "skyrim/controls/InputEvent_95fb80.h"
#include "skyrim/interface/MenuControls_99bbf0.h"
#include "unmapped/support/Owner1172c40_1172c40.h"

enum INPUT_DEVICE : std::uint32_t
{
    kKeyboard = 0,
    kMouse = 1,
    kGamepad = 2
};

enum PC_GAMEPAD_TYPE : std::uint32_t
{
    kDirectX = 0,
    kOrbis = 1
};

// The kinds of message a movie takes.
struct GFxEvent
{
    enum EventType : std::uint32_t
    {
        kMouseDown = 2,
        kMouseUp = 3,
        kMouseWheel = 4,
        kKeyDown = 5,
        kKeyUp = 6
    };
};

// The keys a movie knows. The buttons of a gamepad reach it as keys of the number pad.
struct GFxKey
{
    enum Code : std::uint32_t
    {
        kVoidSymbol = 0,
        kBackspace = 8,
        kTab = 9,
        kReturn = 13,
        kPageUp = 33,
        kPageDown = 34,
        kLeft = 37,
        kUp = 38,
        kRight = 39,
        kDown = 40,
        kDelete = 46,
        kKP_0 = 96,
        kKP_1 = 97,
        kKP_2 = 98,
        kKP_3 = 99,
        kKP_4 = 100,
        kKP_5 = 101,
        kKP_6 = 102,
        kKP_7 = 103,
        kKP_8 = 104,
        kKP_9 = 105,
        kKP_Multiply = 106,
        kKP_Add = 107,
        kTotal = 229
    };
};

// Partial view: only the numbers of its buttons.
class BSWin32MouseDevice
{
public:
    enum Key : std::uint32_t
    {
        kMiddleButton = 2,
        kWheelUp = 8,
        kWheelDown = 9
    };
};

// Partial view: only the numbers of its buttons.
class BSWin32GamepadDevice
{
public:
    enum Key
    {
        kLeftTrigger = 0x0009,
        kRightTrigger = 0x000A,
        kStart = 0x0010,
        kBack = 0x0020,
        kLeftThumb = 0x0040,
        kRightThumb = 0x0080,
        kLeftShoulder = 0x0100,
        kRightShoulder = 0x0200,
        kA = 0x1000,
        kB = 0x2000,
        kX = 0x4000,
        kY = 0x8000
    };
};

// Partial view: only the numbers of its buttons.
class BSPCOrbisGamepadDevice
{
public:
    enum Key
    {
        kPS3_L3 = 0x000002,
        kPS3_R3 = 0x000004,
        kPS3_Start = 0x000008,
        kPS3_LT = 0x000009,
        kPS3_RT = 0x00000A,
        kPS3_LB = 0x000400,
        kPS3_RB = 0x000800,
        kPS3_Y = 0x001000,
        kPS3_B = 0x002000,
        kPS3_A = 0x004000,
        kPS3_X = 0x008000,
        kPS3_Back = 0x100000
    };
};

// Partial view: only the names of the actions a menu always takes.
class UserEvents
{
public:
    std::uint64_t unk000[37];  // 000
    BSFixedString accept;      // 128
    BSFixedString cancel;      // 130
    std::uint64_t unk138[4];   // 138
    BSFixedString pageUp;      // 158
    BSFixedString pageDown;    // 160
};
static_assert(offsetof(UserEvents, accept) == 0x128, "UserEvents::accept offset");
static_assert(offsetof(UserEvents, pageUp) == 0x158, "UserEvents::pageUp offset");

// Partial view: the number of open text fields and the kind of gamepad.
class ControlMap
{
public:
    std::uint64_t   unk000[37];      // 000
    std::uint8_t    textEntryCount;  // 128
    PC_GAMEPAD_TYPE gamePadMapType;  // 12C
};
static_assert(offsetof(ControlMap, gamePadMapType) == 0x12C, "ControlMap::gamePadMapType offset");

// Partial view: where the pointer is.
class MenuCursor
{
public:
    std::uint32_t unk00;       // 00
    float         cursorPosX;  // 04
    float         cursorPosY;  // 08
};
static_assert(offsetof(MenuCursor, cursorPosY) == 0x8, "MenuCursor::cursorPosY offset");

const BSFixedString& EmptyString17eed0();  // callee at 0x17eed0

extern UserEvents*           g_userEvents32048d0;          // rva: 0x32048d0
extern ControlMap*           g_controlMap31a5690;          // rva: 0x31a5690
extern BSInputDeviceManager* g_inputDeviceManager3204b30;  // rva: 0x3204b30
extern Owner1172c40*         g_movieMessages3210e30;       // rva: 0x3210e30
extern MenuCursor*           g_menuCursor3210e38;          // rva: 0x3210e38
extern float                 g_lastKeyRepeat32583cc;       // rva: 0x32583cc
extern Setting               g_keyRepeatDelay20bb380;      // rva: 0x20bb380
extern Setting               g_keyRepeatInterval20bb398;   // rva: 0x20bb398
