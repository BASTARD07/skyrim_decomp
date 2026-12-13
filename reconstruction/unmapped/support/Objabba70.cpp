// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkFreeList, freeAllMemory: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkFreeList::freeAllMemory; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xabba70 Objabba70::Functionabba70
// CI hash: 0xabba70 ?Functionabba70@Objabba70@@QEAAXXZ
// Adapted bodies: none.
#include "Objabba70.h"

void Objabba70::Functionabba70()
{
    Calleeabc200(this, unk18);
    unk18 = 0;
    Calleeabc200(this, unk20);
    unk20 = 0;
    unk00 = 0;
    unk28 = 0;
    unk68 = 0;
    unk60 = 0;
    unk40 = 0;
    unk48 = 0;
    unk10 = 0;
}
