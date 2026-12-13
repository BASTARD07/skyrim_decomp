// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpRigidBody, setRotation_140A6E600, setRotation: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkpRigidBody::setRotation_140A6E600; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb4cec0 Objb4cec0::Functionb4cec0
// CI hash: 0xb4cec0 ?Functionb4cec0@Objb4cec0@@QEAAXPEBX@Z
// Adapted bodies: none.
#include "Objb4cec0.h"

void Objb4cec0::Functionb4cec0(const void* a_arg1)
{
    unk150.Vfunc0D(a_arg1);
    Calleeb4dcd0(this);
}
