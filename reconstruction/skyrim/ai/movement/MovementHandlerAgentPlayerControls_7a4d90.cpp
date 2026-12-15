// Source exposure: mixed (community declarations; the executable's RTTI; the contributor-owned pack).
// Code origin: original; the listing, the executable's RTTI and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7a4d90 MovementHandlerAgentPlayerControls::~MovementHandlerAgentPlayerControls
// CI hash: 0x7a4d90 ??_GMovementHandlerAgentPlayerControls@@UEAAPEAXI@Z
// Adapted bodies: none
#include "MovementHandlerAgentPlayerControls_7a4d90.h"

// The held handle is let go and the owned block freed, each pointer cleared after.
MovementHandlerAgentPlayerControls::~MovementHandlerAgentPlayerControls()
{
    if (unk28) {
        unk28->Release(&g_unk324fd88);
        unk28 = nullptr;
    }
    if (unk40) {
        delete unk40;
        unk40 = nullptr;
    }
}
