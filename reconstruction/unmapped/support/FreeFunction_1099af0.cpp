// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1099af0 bhkCharRigidBodyController::~bhkCharRigidBodyController
// CI hash: 0x1099af0 ??1bhkCharRigidBodyController@@UEAA@XZ
// Adapted bodies: none
#include "FreeFunction_1099af0.h"

// Detaches the controller's rigid body if the virtual controller lookup returns non-null.
inline void RemoveControllerBody(bhkCharRigidBodyController* a_self)
{
    if (a_self->Slot15() != nullptr) {
        a_self->table340.RemoveBody();
    }
}

// Removes the character rigid body from its physics world under lock before member and base teardown.
bhkCharRigidBodyController::~bhkCharRigidBodyController()
{
    RemoveControllerBody(this);
}
