// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkContainerTempAllocator, Allocator, bufFree: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkContainerTempAllocator::Allocator::bufFree; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xaa3b30 Objaa3b30::Functionaa3b30
// CI hash: 0xaa3b30 ?Functionaa3b30@Objaa3b30@@QEAAX_KI@Z
// Adapted bodies: none.
#include "Objaa3b30.h"

void Objaa3b30::Functionaa3b30(std::uint64_t a_arg1, std::uint32_t a_arg2)
{
    PtrAaa3b30* const result = g_unkaa3b30_1(g_unkaa3b30_0);
    result->unk50->Vfunc04(a_arg1, a_arg2);
}
