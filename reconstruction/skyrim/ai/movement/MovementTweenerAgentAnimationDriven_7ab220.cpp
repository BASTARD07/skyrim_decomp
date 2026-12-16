// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7ab220 MovementTweenerAgentAnimationDriven::`scalar deleting destructor'
// CI hash: 0x7ab220 ??_GMovementTweenerAgentAnimationDriven@@UEAAPEAXI@Z
// Adapted bodies: none
#include "MovementTweenerAgentAnimationDriven_7ab220.h"

// Not compared: defined so that the compiler emits the vftables and, beside them, the
// deleting destructor that is compared (cookbook rule 14).
MovementTweenerAgentAnimationDriven::MovementTweenerAgentAnimationDriven()
{
}

// Drops the pointer; nothing is freed or released here.
MovementTweenerAgentAnimationDriven::~MovementTweenerAgentAnimationDriven()
{
    if (unk28) {
        unk28 = nullptr;
    }
}
