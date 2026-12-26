// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; CrashLogger PDB names; CrashLogger PDB names).
// Code origin: adapted from the sibling decompilation; adapted bodies: ReadPadState_e7b860.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xe7b860 ReadPadState_e7b860
// CI hash: 0xe7b860 ?ReadPadState_e7b860@@YAHHPEAUPadState_e7b860@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_3_o2.cpp:7
// Adapted bodies: ReadPadState_e7b860.
#include "FreeFunction_e7b860.h"

// Copies the latest report of the pad into the caller's state.
int ReadPadState_e7b860(std::int32_t handle, PadState_e7b860* state)
{
    std::uint32_t filter;
    PadDevice_e7b860* device;

    if (!g_isStarted32768f6) {
        return kPadNotStarted;
    }
    if (!state) {
        return 0x80920001;
    }
    if (Lockea4a00() != 0) {
        return kPadFailed;
    }
    if (CheckHandleea3c80(handle) < 0) {
        Unlockea4a30();
        return kPadBadHandle;
    }
    ResetPadState_e7b090(state);
    if (Functionea4380(handle, reinterpret_cast<LibpadReport**>(&device), 1) == 0) {
        GetMotionFilterea4b80(handle, &filter);
        if (device->data) {
            if (HasAllButtons_ea5f30()) {
                state->buttons = device->data->buttons;
            } else {
                state->buttons = device->data->buttons & 0xFFFEFFFE;
            }
            state->leftX = device->data->leftX;
            state->leftY = device->data->leftY;
            state->rightX = device->data->rightX;
            state->rightY = device->data->rightY;
            state->rightTrigger = device->data->rightTrigger;
            state->leftTrigger = device->data->leftTrigger;
            if (device->connected == 1 && (filter & 8) != 0) {
                state->orientation = device->data->orientation;
                state->acceleration.x = device->data->acceleration.x;
                state->acceleration.y = device->data->acceleration.y;
                state->acceleration.z = device->data->acceleration.z;
                state->angularVelocity.x = device->data->angularVelocity.x;
                state->angularVelocity.y = device->data->angularVelocity.y;
                state->angularVelocity.z = device->data->angularVelocity.z;
            } else {
                ResetOrientation_ea4bd0(&state->orientation);
                ResetAcceleration_ea4bb0(&state->acceleration);
                ResetAngularVelocity_ea4bc0(&state->angularVelocity);
            }
            state->connected = true;
            state->connectedCount = device->connectedCount;
            state->timestamp = device->data->timestamp;
            PadRawData_e7b860* raw = device->data;

            state->touchCount = raw->touchCount > 2 ? 2 : raw->touchCount;

            for (int i = 0; i < raw->touchCount; i++) {
                state->touches[i].x = raw->touches[i].x;
                state->touches[i].y = raw->touches[i].y;
                state->touches[i].id = raw->touches[i].id;
            }
        }
    }
    Unlockea4a30();
    return 0;
}
