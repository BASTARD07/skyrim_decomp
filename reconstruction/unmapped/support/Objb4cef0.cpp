// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpRigidBody, setPositionAndRotation_140A6E630, setPositionAndRotation: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkpRigidBody::setPositionAndRotation_140A6E630; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb4cef0 Objb4cef0::Functionb4cef0
// CI hash: 0xb4cef0 ?Functionb4cef0@Objb4cef0@@QEAAXPEBX0@Z
// Adapted bodies: none.
#include "Objb4cef0.h"

void Objb4cef0::Functionb4cef0(const void* a_arg1, const void* a_arg2)
{
    unk150.Vfunc0E(a_arg1, a_arg2);
    Calleeb4dcd0(this);
}
