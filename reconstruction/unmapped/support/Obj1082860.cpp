// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkSerializable, sub_140DDC4D0, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkSerializable::sub_140DDC4D0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x1082860 Obj1082860::Function1082860
// CI hash: 0x1082860 ?Function1082860@Obj1082860@@QEAAXPEAUDataA1082860@@_K@Z
// Adapted bodies: none.
#include "Obj1082860.h"

void Obj1082860::Function1082860(DataA1082860* a_arg1, std::uint64_t a_arg2)
{
    Local1082860 local;
    Calleeedc750(this, a_arg1, a_arg2);
    const auto result = Vfunc2F(&local);
    a_arg1->Vfunc2E(result);
    Vfunc2B(1);
}
