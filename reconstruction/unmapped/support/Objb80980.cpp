// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpRigidBody, sub_140AA2390, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkpRigidBody::sub_140AA2390; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb80980 Objb80980::Functionb80980
// CI hash: 0xb80980 ?Functionb80980@Objb80980@@QEAAX_K0@Z
// Adapted bodies: none.
#include "Objb80980.h"

void Objb80980::Functionb80980(std::uint64_t a_arg1, std::uint64_t a_arg2)
{
    Calleeb4aff0(this);
    unk150.Vfunc14(a_arg1, a_arg2);
}
