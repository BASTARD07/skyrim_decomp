// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x1233dc0 MovementStateTweener::dtor_deleting
// CI hash: 0x1233dc0 ??_GMovementStateTweener@@UEAAPEAXI@Z
// Adapted bodies: none
#include "MovementStateTweener_1233dc0.h"

// Unregisters the state tweener interface before destroying base subobjects.
MovementStateTweener::~MovementStateTweener()
{
    if (registry != nullptr) {
        registry->RemoveInterface(GetStateTweenerInterfaceName());
        registry = nullptr;
    }
}
