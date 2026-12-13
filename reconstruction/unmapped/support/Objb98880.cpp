// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ahkpCharacterRigidBody, sub_140ABA290, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ahkpCharacterRigidBody::sub_140ABA290; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb98880 Objb98880::Functionb98880
// CI hash: 0xb98880 ?Functionb98880@Objb98880@@QEAAPEAUPtrAb98880@@_K@Z
// Adapted bodies: none.
#include "Objb98880.h"

PtrAb98880* Objb98880::Functionb98880(std::uint64_t a_arg1)
{
    unk28 = a_arg1;
    Calleeaa26b0(a_arg1);
    if (unk20->unk10 != nullptr)
    {
        return Calleeb59140(unk20->unk10, &unk18);
    }
    return unk20;
}
