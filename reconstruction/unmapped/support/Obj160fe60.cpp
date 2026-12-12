// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSFile, size_140C35A50, size: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSFile::size_140C35A50; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x160fe60 Obj160fe60::Function160fe60
// CI hash: 0x160fe60 ?Function160fe60@Obj160fe60@@QEAAXXZ
// Adapted bodies: none.
#include "Obj160fe60.h"

void Obj160fe60::Function160fe60()
{
    if (unkB8 == 0)
    {
        Callee15c1c10(0x1C);
        unk58 = 1;
        return;
    }
    unk58 = 1;
}
