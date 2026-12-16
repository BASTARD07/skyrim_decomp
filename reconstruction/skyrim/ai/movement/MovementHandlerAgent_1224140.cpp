// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1224140 MovementHandlerAgent::`scalar deleting destructor'
// CI hash: 0x1224140 ??_GMovementHandlerAgent@@UEAAPEAXI@Z
// Adapted bodies: none
#include "MovementHandlerAgent_1224140.h"

// Not compared: defined so that the compiler emits the vftables and, beside them, the
// deleting destructor that is compared (cookbook rule 14).
MovementHandlerAgent::MovementHandlerAgent()
{
}

// The interface is destroyed first, then the agent.
MovementHandlerAgent::~MovementHandlerAgent()
{
}
