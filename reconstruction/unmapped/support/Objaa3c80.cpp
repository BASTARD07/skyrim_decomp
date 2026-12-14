// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkContainerHeapAllocator, Allocator, bufFree: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkContainerHeapAllocator::Allocator::bufFree; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xaa3c80 Objaa3c80::Functionaa3c80
// CI hash: 0xaa3c80 ?Functionaa3c80@Objaa3c80@@QEAAX_KI@Z
// Adapted bodies: none.
#include "Objaa3c80.h"

void Objaa3c80::Functionaa3c80(std::uint64_t a_arg1, std::uint32_t a_arg2)
{
    PtrAaa3c80* const result = g_unkaa3c80_1(g_unkaa3c80_0);
    result->unk58->Vfunc04(a_arg1, a_arg2);
}
