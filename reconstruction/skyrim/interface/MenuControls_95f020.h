// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing; the sources the included headers name, among them sibling game code).
// Code origin: original reconstruction from the pinned image listing; the message, queue and repeat-clearing helpers follow merged units
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ProcessInputEventByType, FlushQueuedRegistrations and ClearDirectionRepeat follow the merged units skyrim/interface/MenuControls_95fb80.cpp, MenuControls_9608c0.cpp and unmapped/support/FreeFunction_95fb40.cpp
// MenuControls, MenuEventHandler, QueuedReg, ControlMap, BSInputDeviceManager, MenuCursor, MouseMessageSource3210e30, InterfaceStrings, BSTArray, InputEvent, ButtonEvent, CharEvent, SendUIMessage, SendUIMessageString: from the included headers, labelled there
// DirectionHandler: EXE_RTTI; partial view
// UI, IsMenuOpen, modal, UserEvents, click, KinectEvent, heard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Function116b270, EmptyString17eed0: GUESS(low); as in the merged units for these addresses
// unk10, unk29, unk2A, unk000, begin, end, a_array: GUESS(low)
// g_ui219e5c0, g_userEvents32048d0, g_menuEvent32583b8, g_menuEventHandled32583c0, g_flag95fb40: GUESS(low)
// kThumbstick, kDeviceConnect, kKinect, kEventType6, kMouseDevice, kGamepadDevice, kUserEventMessage, kMousePressMessage, kMouseReleaseMessage: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401f7840.cpp:60 resembles begin (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401f7840.cpp:66 resembles end (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// a_menuName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/interface/MenuControls_95fb80.h"
#include "skyrim/interface/MenuControls_99bbf0.h"
#include "skyrim/interface/SendUIMessage_116eaa0.h"

// What the player said to the motion sensor. Partial view.
class KinectEvent : public IDEvent
{
public:
    BSFixedString heard;  // 28
};

// The open menus.
class UI
{
public:
    bool IsMenuOpen(const BSFixedString& a_menuName) const;  // callee at 0x1169530
    void Function116b270();                                  // callee at 0x116b270

    std::uint8_t unk000[0x17C];  // 000
    bool         modal;          // 17C
};
static_assert(offsetof(UI, modal) == 0x17C, "UI::modal offset");

// The names of the user's controls. Partial view.
class UserEvents
{
public:
    std::uint8_t  unk000[0x2B8];  // 000
    BSFixedString click;          // 2B8
};
static_assert(offsetof(UserEvents, click) == 0x2B8, "UserEvents::click offset");

const BSFixedString& EmptyString17eed0();  // callee at 0x17eed0

extern UI*         g_ui219e5c0;                // data at 0x219e5c0
extern UserEvents* g_userEvents32048d0;        // data at 0x32048d0
extern InputEvent* g_menuEvent32583b8;         // data at 0x32583b8
extern bool        g_menuEventHandled32583c0;  // data at 0x32583c0
extern bool        g_flag95fb40;               // data at 0x32583c8

// The kinds of input events beside those of the included header.
constexpr INPUT_EVENT_TYPE kThumbstick = static_cast<INPUT_EVENT_TYPE>(3);
constexpr INPUT_EVENT_TYPE kDeviceConnect = static_cast<INPUT_EVENT_TYPE>(4);
constexpr INPUT_EVENT_TYPE kKinect = static_cast<INPUT_EVENT_TYPE>(5);
constexpr INPUT_EVENT_TYPE kEventType6 = static_cast<INPUT_EVENT_TYPE>(6);

constexpr std::uint32_t   kMouseDevice = 1;
constexpr std::uint32_t   kGamepadDevice = 2;
constexpr UI_MESSAGE_TYPE kUserEventMessage = static_cast<UI_MESSAGE_TYPE>(7);

// The kinds of mouse messages beside the move.
constexpr std::uint32_t kMousePressMessage = 2;
constexpr std::uint32_t kMouseReleaseMessage = 3;

// The handler of the direction controls. Partial view.
struct DirectionHandler : public MenuEventHandler
{
    std::uint8_t unk10[0x19];  // 10
    bool         unk29;        // 29
    bool         unk2A;        // 2A
};
static_assert(offsetof(DirectionHandler, unk2A) == 0x2A, "DirectionHandler::unk2A offset");

// The first element of an array and the place after the last one; both null without elements.
template <class T>
inline T* begin(BSTArray<T>& a_array)
{
    return a_array.size == 0 ? nullptr : static_cast<T*>(a_array.data);
}
template <class T>
inline T* end(BSTArray<T>& a_array)
{
    return a_array.size == 0 ? nullptr : static_cast<T*>(a_array.data) + a_array.size;
}

// Stops the repeating of the direction controls.
inline void MenuControls::ClearDirectionRepeat()
{
    directionHandler->unk2A = false;
    g_flag95fb40 = false;
}
