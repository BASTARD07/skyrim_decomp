// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpNullCollisionFilter, Func1_v4, Func1: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkpNullCollisionFilter::Func1_v4; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x8eb8d0 Obj8eb8d0::Function8eb8d0
// CI hash: 0x8eb8d0 ?Function8eb8d0@Obj8eb8d0@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj8eb8d0.h"

void Obj8eb8d0::Function8eb8d0(std::uint64_t a_arg1)
{
    Callee8d9cf0();
    Callee8dafd0(&unk38, a_arg1);
    Callee8db8f0(&unk50, a_arg1);
}
