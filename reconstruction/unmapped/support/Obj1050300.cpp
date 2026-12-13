// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkWorld, Func38_140DAB5F0, Func38: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkWorld::Func38_140DAB5F0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x1050300 Obj1050300::Function1050300
// CI hash: 0x1050300 ?Function1050300@Obj1050300@@QEAAXE@Z
// Adapted bodies: none.
#include "Obj1050300.h"

void Obj1050300::Function1050300(std::uint8_t a_arg1)
{
    PtrA1050300* const result = Vfunc27();
    if (result != nullptr)
    {
        result->unk430 = a_arg1 != 0 ? this : nullptr;
    }
    Callee1082620(this, a_arg1);
}
