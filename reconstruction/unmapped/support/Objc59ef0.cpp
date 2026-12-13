// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkIstream, isOk: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkIstream::isOk; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xc59ef0 Objc59ef0::Functionc59ef0
// CI hash: 0xc59ef0 ?Functionc59ef0@Objc59ef0@@QEAAPEAUDataAc59ef0@@PEAU2@@Z
// Adapted bodies: none.
#include "Objc59ef0.h"

DataAc59ef0* Objc59ef0::Functionc59ef0(DataAc59ef0* a_arg1)
{
    if (unk10 != nullptr)
    {
        unk10->Vfunc03();
        return a_arg1;
    }
    a_arg1->unk00 = 0;
    return a_arg1;
}
