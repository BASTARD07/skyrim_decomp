// Source exposure: mixed (CrashLogger PDB names; community declarations, directly and through the included bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPCGamepadDeviceHandler_e12020: GUESS(low) STANDIN; a view of the PC gamepad device handler
// InitializeDelegate, currentPCGamePadDelegate, scePadClose, EnqueueDeviceConnectEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// XInputGetCapabilities: OBSERVED; the name of the imported function the thunk calls
// userIndex, connected: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG's BSGamepadDevice members at C8 and CC, the names the merged bsinput/BSPCOrbisGamepadDevice.h uses
// GamepadDevice_e12020, GamepadDelegate_e12020, XInputGamepad_e12020, PadGamepad_e12020, XInputCaps_e12020, PadState_e12020, PadOpen_e7b450, PadReadState_e7b860, Initialize, handler, unk00, unk08, unk4D, unkD8, a_userIndex, a_flags, a_caps, a_type, a_index, a_param, a_handle, a_state, a_size: GUESS(low) STANDIN
// MemoryManager, BSInputEventQueue, g_inputEventQueue: from the included bscore/MemoryManager.h and unmapped/support/BSInputEventQueue_cfb5d0.h (g_inputEventQueue as declared in bsinput/BSPCGamepadDeviceHandler_e11fd0.h), labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "unmapped/support/BSInputEventQueue_cfb5d0.h"

extern BSInputEventQueue* g_inputEventQueue;

class BSPCGamepadDeviceHandler_e12020;

// The gamepad device base: its constructor is out of line, and devices live on the engine heap.
class GamepadDevice_e12020
{
public:
    GamepadDevice_e12020();                // callee at 0xcfba80
    virtual ~GamepadDevice_e12020();       // 00
    virtual void Initialize();             // 01

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint8_t unk08[0xC0];  // 08
    std::int32_t userIndex;    // C8
    bool         connected;    // CC
};
static_assert(offsetof(GamepadDevice_e12020, userIndex) == 0xC8, "userIndex offset");
static_assert(offsetof(GamepadDevice_e12020, connected) == 0xCC, "connected offset");

// A PC gamepad device that knows the handler that owns it.
class GamepadDelegate_e12020 : public GamepadDevice_e12020
{
public:
    BSPCGamepadDeviceHandler_e12020* handler;  // D0
};
static_assert(sizeof(GamepadDelegate_e12020) == 0xD8, "GamepadDelegate_e12020 size");

// The device for a controller that XInput reports.
class XInputGamepad_e12020 : public GamepadDelegate_e12020
{
public:
    std::uint8_t unkD8[0x50];  // D8
};
static_assert(sizeof(XInputGamepad_e12020) == 0x128, "XInputGamepad_e12020 size");

// The device for a controller that the pad library opens.
class PadGamepad_e12020 : public GamepadDelegate_e12020
{
public:
    std::uint8_t unkD8[0x120];  // D8
};
static_assert(sizeof(PadGamepad_e12020) == 0x1F8, "PadGamepad_e12020 size");

struct XInputCaps_e12020
{
    std::uint8_t unk00[0x14];  // 00
};

struct PadState_e12020
{
    std::uint8_t unk00[0x4C];  // 00
    bool         connected;    // 4C
    std::uint8_t unk4D[0x2B];  // 4D
};
static_assert(sizeof(PadState_e12020) == 0x78, "PadState_e12020 size");

// C interfaces of the controller libraries.
extern "C" {
std::uint32_t XInputGetCapabilities(std::uint32_t a_userIndex, std::uint32_t a_flags, XInputCaps_e12020* a_caps);
std::int32_t PadOpen_e7b450(std::int32_t a_userIndex, std::int32_t a_type, std::int32_t a_index, const void* a_param);
std::int32_t PadReadState_e7b860(std::int32_t a_handle, PadState_e12020* a_state);
std::int32_t scePadClose(std::int32_t a_handle);
}

class BSPCGamepadDeviceHandler_e12020
{
public:
    virtual ~BSPCGamepadDeviceHandler_e12020();  // 00

    void InitializeDelegate();  // compared: 0xe12020

    GamepadDelegate_e12020* currentPCGamePadDelegate;  // 08
};
static_assert(sizeof(BSPCGamepadDeviceHandler_e12020) == 0x10, "BSPCGamepadDeviceHandler_e12020 size");
