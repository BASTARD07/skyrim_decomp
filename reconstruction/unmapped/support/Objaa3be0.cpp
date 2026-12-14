// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkContainerHeapAllocator, Allocator, blockAlloc: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkContainerHeapAllocator::Allocator::blockAlloc; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xaa3be0 Objaa3be0::Functionaa3be0
// CI hash: 0xaa3be0 ?Functionaa3be0@Objaa3be0@@QEAAXI@Z
// Adapted bodies: none.
#include "Objaa3be0.h"

void Objaa3be0::Functionaa3be0(std::uint32_t a_arg1)
{
    PtrAaa3be0* const result = g_unkaa3be0_1(g_unkaa3be0_0);
    result->unk58->Vfunc01(a_arg1);
}
