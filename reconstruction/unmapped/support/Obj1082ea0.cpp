// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkShape, Func51_140DDC9E0, Func51: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkShape::Func51_140DDC9E0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x1082ea0 Obj1082ea0::Function1082ea0
// CI hash: 0x1082ea0 ?Function1082ea0@Obj1082ea0@@QEAAIPEAUDataA1082ea0@@@Z
// Adapted bodies: none.
#include "Obj1082ea0.h"

std::uint32_t Obj1082ea0::Function1082ea0(DataA1082ea0* a_arg1)
{
    if (unk10 != nullptr)
    {
        Calleebada50(unk10, a_arg1->unk04, a_arg1);
        return 0;
    }
    return 1;
}
