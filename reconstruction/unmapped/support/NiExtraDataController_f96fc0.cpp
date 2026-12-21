// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf96fc0 NiExtraDataController::SetTarget
// CI hash: 0xf96fc0 ?SetTarget@NiExtraDataController@@UEAAXPEAVNiObjectNET@@@Z
// Adapted bodies: none
#include "NiExtraDataController_f96fc0.h"

// Clears the cached extra data pointer, updates the target, and looks up the named extra data.
void NiExtraDataController::SetTarget(NiObjectNET* a_target)
{
    extraData = nullptr;
    ExtraDataControllerBase::SetTarget(a_target);
    if (target != nullptr) {
        extraData = target->GetExtraData(extraDataName);
    }
}
