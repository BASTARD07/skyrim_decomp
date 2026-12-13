// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSStreamParser, char: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSStreamParser<char>::~BSStreamParser<char>; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x1172050 Obj1172050::Function1172050
// CI hash: 0x1172050 ?Function1172050@Obj1172050@@QEAAXXZ
// Adapted bodies: none.
#include "Obj1172050.h"

void Obj1172050::Function1172050()
{
    if (unk108 != nullptr)
    {
        unk108->Vfunc00(1);
    }
    unk108 = 0;
}
