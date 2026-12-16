// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x121b4e0 MovementMessageJump::`scalar deleting destructor'
// CI hash: 0x121b4e0 ??_GMovementMessageJump@@UEAAPEAXI@Z
// Adapted bodies: none
#include "MovementMessageJump_121b4e0.h"

// Not compared: defined so that the compiler emits the vftables and, beside them, the
// deleting destructor that is compared (cookbook rule 14).
MovementMessageJump::MovementMessageJump()
{
}

// The second base is destroyed first, then the message.
MovementMessageJump::~MovementMessageJump()
{
}
