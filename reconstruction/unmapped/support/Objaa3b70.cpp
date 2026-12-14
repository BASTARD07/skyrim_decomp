// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkContainerTempAllocator, Allocator, getMemoryStatistics: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkContainerTempAllocator::Allocator::getMemoryStatistics; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xaa3b70 Objaa3b70::Functionaa3b70
// CI hash: 0xaa3b70 ?Functionaa3b70@Objaa3b70@@QEAAX_K@Z
// Adapted bodies: none.
#include "Objaa3b70.h"

void Objaa3b70::Functionaa3b70(std::uint64_t a_arg1)
{
    PtrAaa3b70* const result = g_unkaa3b70_1(g_unkaa3b70_0);
    result->unk50->Vfunc08(a_arg1);
}
