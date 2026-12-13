// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ahkpCharacterRigidBody, sub_140ABA2D0, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ahkpCharacterRigidBody::sub_140ABA2D0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb988c0 Objb988c0::Functionb988c0
// CI hash: 0xb988c0 ?Functionb988c0@Objb988c0@@QEAAPEAUPtrAb988c0@@XZ
// Adapted bodies: none.
#include "Objb988c0.h"

PtrAb988c0* Objb988c0::Functionb988c0()
{
    Calleeaa2770(unk28);
    unk28 = 0;
    if (unk20->unk10 != nullptr)
    {
        return Calleeb591a0(unk20->unk10, &unk18);
    }
    return unk20;
}
