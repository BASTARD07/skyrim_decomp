// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpRigidBody, sub_140A6CE90, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkpRigidBody::sub_140A6CE90; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb4b750 Objb4b750::Functionb4b750
// CI hash: 0xb4b750 ?Functionb4b750@Objb4b750@@QEAAXXZ
// Adapted bodies: none.
#include "Objb4b750.h"

void Objb4b750::Functionb4b750()
{
    Localb4b750 local;
    if (unk10 != nullptr)
    {
        if (unk20 != 0)
        {
            local.unk00 = this;
            Calleeb67210(unk10->unkC8, &local, 1);
        }
    }
}
