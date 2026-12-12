// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbGenerator, Deactivate: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkbGenerator::Deactivate; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x2f62e0 Obj2f62e0::Function2f62e0
// CI hash: 0x2f62e0 ?Function2f62e0@Obj2f62e0@@QEAAXPEAUDataA2f62e0@@_K1@Z
// Adapted bodies: none.
#include "Obj2f62e0.h"

void Obj2f62e0::Function2f62e0(DataA2f62e0* a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3)
{
    Local2f62e0 local;
    Calleeedf800(&a_arg1->unk7C, a_arg3, a_arg2, &local);
}
