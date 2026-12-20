// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x80d680 CombatDisableAimController::dtor_deleting
// CI hash: 0x80d680 ??_GCombatDisableAimController@@UEAAPEAXI@Z
// Adapted bodies: none
#include "CombatDisableAimController_80d680.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared.
CombatDisableAimController::CombatDisableAimController()
{
}

// Release the aim controller's held object, then the base class.
CombatDisableAimController::~CombatDisableAimController()
{
    if (member28) {
        member28->Release(this);
    }
}
