// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiCollisionData, CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address NiCollisionData::CopyMembers; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xf23380 Objf23380::Functionf23380
// CI hash: 0xf23380 ?Functionf23380@Objf23380@@QEAAXPEAUDataAf23380@@PEAX@Z
// Adapted bodies: none.
#include "Objf23380.h"

// Copies the members into the other object, and gives it a new one of the object at 38.
void Objf23380::Functionf23380(DataAf23380* a_arg1, void* a_arg2)
{
    Callee156ad60(this, a_arg1, a_arg2);
    a_arg1->unk30 = unk30;
    a_arg1->unk34 = unk34;
    if (unk38 != nullptr)
    {
        const auto result = unk38->Vfunc07();
        Calleef23b00(a_arg1, result);
    }
}
