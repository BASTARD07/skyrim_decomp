// Source exposure: mixed (community declarations and pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Rumble, Rumble::DisableRumble: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Rumble::DisableRumble: CRASHLOGGER_PDB(59818@2026.10.24)
// XInputVibration, XInputSetState: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct XInputVibration
{
    std::uint16_t leftMotorSpeed;   // +0x00
    std::uint16_t rightMotorSpeed;  // +0x02
};
static_assert(sizeof(XInputVibration) == 0x4, "XInputVibration size mismatch");

std::uint32_t XInputSetState(std::uint32_t a_userIndex, XInputVibration* a_vibration);

class Rumble
{
public:
    static void DisableRumble();  // compared: 0xceea80
};
