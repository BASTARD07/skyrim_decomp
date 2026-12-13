// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSResource, CacheDrive, Task, InitialCachingComplete: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSResource::CacheDrive::Task::InitialCachingComplete; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xed93d0 Objed93d0::Functioned93d0
// CI hash: 0xed93d0 ?Functioned93d0@Objed93d0@@QEAAXXZ
// Adapted bodies: none.
#include "Objed93d0.h"

void Objed93d0::Functioned93d0()
{
    if (unk39 == 0)
    {
        Vfunc07();
        unk39 = 1;
    }
}
