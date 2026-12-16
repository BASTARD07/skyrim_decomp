// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7a8220 MovementPlannerAgentHorseControls::`scalar deleting destructor'
// CI hash: 0x7a8220 ??_GMovementPlannerAgentHorseControls@@UEAAPEAXI@Z
// Adapted bodies: none
#include "MovementPlannerAgentHorseControls_7a8220.h"

// Not compared: defined so that the compiler emits the vftables and, beside them, the
// deleting destructor that is compared (cookbook rule 14).
MovementPlannerAgentHorseControls::MovementPlannerAgentHorseControls()
{
}

// Drops the pointer; nothing is freed or released here.
MovementPlannerAgentHorseControls::~MovementPlannerAgentHorseControls()
{
    if (unk20) {
        unk20 = nullptr;
    }
}
