// Source exposure: mixed (pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations; community declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfe11c0 BSPSysArrayEmitter::Functionfe11c0
// Adapted bodies: none
#include "BSPSysArrayEmitter_fe11c0.h"

void BSPSysArrayEmitter::Functionfe11c0()
{
    emitterObjects.RemoveAll();

    if (!unk70) {
        return;
    }
    NiNode* node = unk70->AsNode();
    if (!node) {
        return;
    }

    NiUpdateData data{0.0f, 0};
    node->UpdateObjectUpwards(data);

    for (unsigned i = node->childCount; i-- > 0;) {
        Functionfe1440(node->childList[i]);
    }
}
