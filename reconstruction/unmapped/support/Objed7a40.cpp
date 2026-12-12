// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSResource, Private, UnregisterDefaultLocations: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSResource::Private::UnregisterDefaultLocations; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xed7a40 Objed7a40::Functioned7a40
// CI hash: 0xed7a40 ?Functioned7a40@Objed7a40@@QEAAXXZ
// Adapted bodies: none.
#include "Objed7a40.h"

void Objed7a40::Functioned7a40()
{
    Calleeece570(g_unked7a40_0->unk18);
    Calleeece570(g_unked7a40_0->unk10);
    if (g_unked7a40_0 != nullptr)
    {
        g_unked7a40_0->Vfunc00(0);
        g_unked7a40_0 = 0;
    }
}
