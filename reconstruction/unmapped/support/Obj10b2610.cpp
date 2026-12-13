// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkMoppBvTreeShape, LoadBinary_140E09410, LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkMoppBvTreeShape::LoadBinary_140E09410; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x10b2610 Obj10b2610::Function10b2610
// CI hash: 0x10b2610 ?Function10b2610@Obj10b2610@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj10b2610.h"

void Obj10b2610::Function10b2610(std::uint64_t a_arg1)
{
    Local1_10b2610 local1;
    Local2_10b2610 local2;
    Callee1089f30(this, a_arg1);
    PtrA10b2610* const result = Vfunc2F(&local1);
    local2.unk00 = 0;
    Callee1094b10(a_arg1, &local2);
    result->unk10 = local2.unk00;
}
