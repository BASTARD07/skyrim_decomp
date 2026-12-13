// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpGenericConstraintData, sub_140A9B020, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkpGenericConstraintData::sub_140A9B020; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb79610 Objb79610::Functionb79610
// CI hash: 0xb79610 ?Functionb79610@Objb79610@@QEAAXPEAUDataAb79610@@_K@Z
// Adapted bodies: none.
#include "Objb79610.h"

void Objb79610::Functionb79610(DataAb79610* a_arg1, std::uint64_t a_arg2)
{
    Calleec228b0(a_arg1, a_arg2, a_arg1->unk78, 8);
    Calleeb78b10(this, &unk30, a_arg1, a_arg2);
}
