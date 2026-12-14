// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkContainerHeapAllocator, Allocator, getMemoryStatistics: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkContainerHeapAllocator::Allocator::getMemoryStatistics; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xaa3cc0 Objaa3cc0::Functionaa3cc0
// CI hash: 0xaa3cc0 ?Functionaa3cc0@Objaa3cc0@@QEAAX_K@Z
// Adapted bodies: none.
#include "Objaa3cc0.h"

void Objaa3cc0::Functionaa3cc0(std::uint64_t a_arg1)
{
    PtrAaa3cc0* const result = g_unkaa3cc0_1(g_unkaa3cc0_0);
    result->unk58->Vfunc08(a_arg1);
}
