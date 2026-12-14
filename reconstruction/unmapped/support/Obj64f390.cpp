// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GarbageCollector, Handle_1405AB3D0, Handle: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address GarbageCollector::Handle_1405AB3D0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x64f390 Obj64f390::Function64f390
// CI hash: 0x64f390 ?Function64f390@Obj64f390@@QEAAIPEAUDataA64f390@@@Z
// Adapted bodies: none.
#include "Obj64f390.h"

std::uint32_t Obj64f390::Function64f390(DataA64f390* a_arg1)
{
    if (a_arg1->unk00 == 3)
    {
        Callee64eb80(this, 0);
    }
    return 0;
}
