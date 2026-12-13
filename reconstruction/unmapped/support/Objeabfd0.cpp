// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// gbeInit: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address gbeInit; the placeholder class models the 0x94-byte object cleared by this function,
// so its size need not match CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xeabfd0 Objeabfd0::Functioneabfd0
// CI hash: 0xeabfd0 ?Functioneabfd0@Objeabfd0@@SAXPEAV1@@Z
// Adapted bodies: none.
#include "Objeabfd0.h"

void Objeabfd0::Functioneabfd0(Objeabfd0* a_arg0)
{
    if (a_arg0 != nullptr)
    {
        Callee15a97f8(a_arg0, 0, 0x94);
        a_arg0->unk00 = 0;
    }
}
