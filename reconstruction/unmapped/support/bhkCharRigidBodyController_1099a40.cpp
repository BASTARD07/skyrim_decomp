// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1099a40 bhkCharRigidBodyController::bhkCharRigidBodyController
// CI hash: 0x1099a40 ??0bhkCharRigidBodyController@@QEAA@PEAX@Z
// Adapted bodies: none
#include "bhkCharRigidBodyController_1099a40.h"

// NOTE: the CrashLogger PDB prototype gives the argument and the result another, unrelated class.
// Constructs the bases and members, then runs the shared set-up with the argument.
bhkCharRigidBodyController::bhkCharRigidBodyController(void* a_arg) :
    bhkCharacterController(),
    hkpCharacterRigidBodyListener(),
    charRigidBody(),
    rigidBody(),
    ignoredCollisionStartCollector(0)
{
    Init109a720(a_arg);
}
