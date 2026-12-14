// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkBinaryAction, LoadBinary_140E42850, LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkBinaryAction::LoadBinary_140E42850; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x10ed830 Obj10ed830::Function10ed830
// CI hash: 0x10ed830 ?Function10ed830@Obj10ed830@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj10ed830.h"

void Obj10ed830::Function10ed830(std::uint64_t a_arg1)
{
    Local10ed830 local;
    Calleeee50f0(a_arg1);
    Calleeee50f0(a_arg1);
    Callee1082740(this, a_arg1);
    PtrA10ed830* const result = Vfunc2F(&local);
    result->unk08 = 0;
    result->unk10 = 0;
}
