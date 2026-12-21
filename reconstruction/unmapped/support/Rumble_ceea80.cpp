// Source exposure: mixed (community declarations and pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xceea80 Rumble::DisableRumble
// Adapted bodies: none
#include "Rumble_ceea80.h"

// Zeroes left and right motor vibration speeds for controller slot 0.
void Rumble::DisableRumble()
{
    XInputVibration vibration;
    vibration.leftMotorSpeed = 0;
    vibration.rightMotorSpeed = 0;
    XInputSetState(0, &vibration);
}
