// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpDefaultConvexListFilter, Func1: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkpDefaultConvexListFilter::Func1; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x8eaeb0 Obj8eaeb0::Function8eaeb0
// CI hash: 0x8eaeb0 ?Function8eaeb0@Obj8eaeb0@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj8eaeb0.h"

void Obj8eaeb0::Function8eaeb0(std::uint64_t a_arg1)
{
    Callee8d9cf0();
    Callee8f0e30(&unk38, a_arg1);
    Callee8dc6a0(&unk48, a_arg1);
}
