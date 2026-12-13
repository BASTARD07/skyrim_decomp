// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkStackTracer, CallTree, quit: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkStackTracer::CallTree::quit; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xab27e0 Objab27e0::Functionab27e0
// CI hash: 0xab27e0 ?Functionab27e0@Objab27e0@@QEAAXXZ
// Adapted bodies: none.
#include "Objab27e0.h"

void Objab27e0::Functionab27e0()
{
    if (unk10 != nullptr)
    {
        unk08 = 0;
        if (unk0C >= 0)
        {
            unk10->Vfunc04(unk00, ((unk0C & 0x3FFFFFFF) * 3) << 3);
        }
        unk00 = 0;
        unk0C = 0x80000000;
        unk10 = 0;
        unk18 = 0xFFFFFFFFFFFFFFFF;
    }
}
