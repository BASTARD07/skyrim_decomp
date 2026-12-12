// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSResource, CacheDrive, Task, CleanFilesFromDrive: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSResource::CacheDrive::Task::CleanFilesFromDrive; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xed8610 Objed8610::Functioned8610
// CI hash: 0xed8610 ?Functioned8610@Objed8610@@QEAAXPEAUDataAed8610@@@Z
// Adapted bodies: none.
#include "Objed8610.h"

void Objed8610::Functioned8610(DataAed8610* a_arg1)
{
    Localed8610 local;
    if (unk28 != nullptr)
    {
        local.unk00 = a_arg1->unk20;
        Calleeeda5c0(unk28, &local);
    }
}
