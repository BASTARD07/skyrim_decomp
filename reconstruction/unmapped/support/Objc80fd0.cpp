// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpPhantomAgent, sub_140BA4F30, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkpPhantomAgent::sub_140BA4F30; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xc80fd0 Objc80fd0::Functionc80fd0
// CI hash: 0xc80fd0 ?Functionc80fd0@Objc80fd0@@QEAAXXZ
// Adapted bodies: none.
#include "Objc80fd0.h"

void Objc80fd0::Functionc80fd0()
{
    if (unk38 == 0x1E)
    {
        unk28->Vfunc0C(unk18, unk20);
    }
    if (unk3C == 0x1E)
    {
        unk30->Vfunc0C(unk20, unk18);
    }
    Vfunc00(1);
}
