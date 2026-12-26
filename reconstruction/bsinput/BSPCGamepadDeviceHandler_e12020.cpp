// Source exposure: mixed (CrashLogger PDB names; community declarations, directly and through the included bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xe12020 BSPCGamepadDeviceHandler_e12020::InitializeDelegate
// Adapted bodies: none
#include "BSPCGamepadDeviceHandler_e12020.h"

// Looks for a controller in each of the four slots, first through XInput and then through the pad
// library, makes the matching device for the first one found, starts it and announces the connection.
void BSPCGamepadDeviceHandler_e12020::InitializeDelegate()
{
    GamepadDelegate_e12020* delegate = nullptr;
    std::int32_t userIndex = 0;
    std::uint32_t slot = 0;
    do {
        XInputCaps_e12020 caps;
        if (XInputGetCapabilities(slot, 1, &caps) == 0) {
            userIndex = slot;
            delegate = new XInputGamepad_e12020();
            break;
        }
        ++slot;
        const std::int32_t handle = PadOpen_e7b450(slot, 0, 0, nullptr);
        if (handle) {
            PadState_e12020 state;
            if (PadReadState_e7b860(handle, &state) == 0) {
                if (state.connected) {
                    userIndex = handle;
                    delegate = new PadGamepad_e12020();
                    break;
                }
                scePadClose(handle);
            }
        }
    } while (slot < 4);
    if (!delegate) {
        return;
    }
    currentPCGamePadDelegate = delegate;
    currentPCGamePadDelegate->handler = this;
    currentPCGamePadDelegate->userIndex = userIndex;
    currentPCGamePadDelegate->connected = true;
    currentPCGamePadDelegate->Initialize();
    g_inputEventQueue->EnqueueDeviceConnectEvent(2, true);
}
