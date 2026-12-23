// Source exposure: mixed (pinned image listing; community declarations through TESObjectREFR.h; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e8f80 TESObjectREFR::ClampToGround
// CI hash: 0x2e8f80 ?ClampToGround@TESObjectREFR@@UEAA_NXZ
// Adapted bodies: none
#include "TESObjectREFR_2e8f80.h"

// Moves the reference down onto the ground height its cell reports at its position.
bool TESObjectREFR::ClampToGround()
{
    if (parentCell) {
        NiPoint3 pos{data.location.x, data.location.y, data.location.z};
        float groundZ;
        if (parentCell->Function2bec10(pos, groundZ)) {
            pos.z = groundZ;
            SetPosition(pos);
            return true;
        }
    }
    return false;
}
