// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7a7d20 MovementPlannerAgentDirectControl::`scalar deleting destructor'
// CI hash: 0x7a7d20 ??_GMovementPlannerAgentDirectControl@@UEAAPEAXI@Z
// Adapted bodies: none
#include "MovementPlannerAgentDirectControl_7a7d20.h"

// Not compared: defined so that the compiler emits the vftables and, beside them, the
// deleting destructor that is compared (cookbook rule 14).
MovementPlannerAgentDirectControl::MovementPlannerAgentDirectControl()
{
}

// Drops the pointer; nothing is freed or released here.
MovementPlannerAgentDirectControl::~MovementPlannerAgentDirectControl()
{
    if (unk20) {
        unk20 = nullptr;
    }
}
