// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf5e490 NiMultiTargetTransformController::sub_140CCDE90
// Adapted bodies: none
#include "NiMultiTargetTransformController_f5e490.h"

void NiMultiTargetTransformController::sub_140CCDE90(std::uint16_t a_index)
{
    std::uint16_t count = numInterps;
    if (count >= a_index) {
        return;
    }
    void** oldTargets = targets;
    BlendArrayObj* arr = blendInterps;
    if (arr) {
        if (reinterpret_cast<std::uint64_t*>(arr)[-1] != 0) {
            arr->Slot00(3);
        } else {
            Function10bac0(reinterpret_cast<std::uint64_t*>(arr) - 1);
        }
    }
    blendInterps = nullptr;
    targets = nullptr;
    Functionf5e550(a_index);
    Function15a97ec(targets, oldTargets, static_cast<std::uint64_t>(count) * 8);
    Functioneaca30(oldTargets);
}
