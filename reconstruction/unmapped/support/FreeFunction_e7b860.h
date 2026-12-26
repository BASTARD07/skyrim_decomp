// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; CrashLogger PDB names; CrashLogger PDB names).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// ReadPadState_e7b860: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// PadQuaternion_e7b860, PadVector_e7b860, PadRawTouch_e7b860, PadTouch_e7b860, PadRawData_e7b860, PadDevice_e7b860, PadState_e7b860, ResetPadState_e7b090, HasAllButtons_ea5f30, ResetOrientation_ea4bd0, ResetAcceleration_ea4bb0, ResetAngularVelocity_ea4bc0, ReadPadState_e7b860, x, y, z, w, id, unk00, unk01, unk02, unk05, unk08, unk0A, unk16, unk26, unk35, unk4D, unk58, unk6C, timestamp, buttons, leftX, leftY, rightX, rightY, leftTrigger, rightTrigger, touchCount, touches, angularVelocity, acceleration, orientation, connectedCount, connected, data, state, velocity, handle, filter, device, raw, i: GUESS(low); reads one game pad
#pragma once

#include <cstdint>

#include "FreeFunction_ea4380.h"
#include "PadMotionFilter_e7bba0.h"

// Two pairs of four floats or three, as the pad reports them.
struct PadQuaternion_e7b860
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

struct PadVector_e7b860
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// One finger on the touch surface, as the device stores it.
struct PadRawTouch_e7b860
{
    std::uint8_t  id;     // 00
    std::uint8_t  unk01;  // 01
    std::uint16_t x;      // 02
    std::uint16_t y;      // 04
};

// One finger as it is handed to the caller.
struct PadTouch_e7b860
{
    std::uint16_t x;         // 00
    std::uint16_t y;         // 02
    std::uint8_t  id;        // 04
    std::uint8_t  unk05[3];  // 05
};

// Partial view of the latest report of a device.
struct PadRawData_e7b860
{
    std::uint64_t        timestamp;        // 00
    std::uint32_t        unk08;            // 08
    std::uint32_t        buttons;          // 0C
    std::uint8_t         leftX;            // 10
    std::uint8_t         leftY;            // 11
    std::uint8_t         rightX;           // 12
    std::uint8_t         rightY;           // 13
    std::uint8_t         leftTrigger;      // 14
    std::uint8_t         rightTrigger;     // 15
    std::uint8_t         unk16[3];         // 16
    std::uint8_t         touchCount;       // 19
    PadRawTouch_e7b860   touches[2];       // 1A
    std::uint8_t         unk26[0x2E];      // 26
    PadVector_e7b860     angularVelocity;  // 54
    PadVector_e7b860     acceleration;     // 60
    std::uint32_t        unk6C;            // 6C
    PadQuaternion_e7b860 orientation;      // 70
};

// Partial view of the state kept for one device.
struct PadDevice_e7b860
{
    std::uint8_t       unk00;           // 00
    std::uint8_t       connectedCount;  // 01
    std::uint8_t       unk02[0x4A];     // 02
    std::uint8_t       connected;       // 4C
    std::uint8_t       unk4D[0xFB];     // 4D
    PadRawData_e7b860* data;            // 148
};

// The state handed to the caller.
struct PadState_e7b860
{
    std::uint32_t        buttons;          // 00
    std::uint8_t         leftX;            // 04
    std::uint8_t         leftY;            // 05
    std::uint8_t         rightX;           // 06
    std::uint8_t         rightY;           // 07
    std::uint8_t         leftTrigger;      // 08
    std::uint8_t         rightTrigger;     // 09
    std::uint8_t         unk0A[2];         // 0A
    PadQuaternion_e7b860 orientation;      // 0C
    PadVector_e7b860     acceleration;     // 1C
    PadVector_e7b860     angularVelocity;  // 28
    std::uint8_t         touchCount;       // 34
    std::uint8_t         unk35[7];         // 35
    PadTouch_e7b860      touches[2];       // 3C
    bool                 connected;        // 4C
    std::uint64_t        timestamp;        // 50
    std::uint8_t         unk58[0x10];      // 58
    std::uint8_t         connectedCount;   // 68
};

void ResetPadState_e7b090(PadState_e7b860* state);                  // callee at 0xe7b090
bool HasAllButtons_ea5f30();                                        // callee at 0xea5f30
void ResetOrientation_ea4bd0(PadQuaternion_e7b860* orientation);    // callee at 0xea4bd0
void ResetAcceleration_ea4bb0(PadVector_e7b860* acceleration);      // callee at 0xea4bb0
void ResetAngularVelocity_ea4bc0(PadVector_e7b860* velocity);       // callee at 0xea4bc0

int ReadPadState_e7b860(std::int32_t handle, PadState_e7b860* state);
