// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator, vfunc_1, vfunc: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Allocator::vfunc_1; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xaa3a90 Objaa3a90::Functionaa3a90
// CI hash: 0xaa3a90 ?Functionaa3a90@Objaa3a90@@QEAAXI@Z
// Adapted bodies: none.
#include "Objaa3a90.h"

void Objaa3a90::Functionaa3a90(std::uint32_t a_arg1)
{
    PtrAaa3a90* const result = g_unkaa3a90_1(g_unkaa3a90_0);
    result->unk50->Vfunc01(a_arg1);
}
