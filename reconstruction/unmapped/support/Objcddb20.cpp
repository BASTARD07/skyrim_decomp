// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemoryManager, GetPoolContextInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address MemoryManager::GetPoolContextInfo; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xcddb20 Objcddb20::Functioncddb20
// CI hash: 0xcddb20 ?Functioncddb20@Objcddb20@@QEAA_NPEAX_K@Z
// Adapted bodies: none.
#include "Objcddb20.h"

bool Objcddb20::Functioncddb20(void* a_arg1, std::uint64_t a_arg2)
{
    Callee15a97f8(a_arg2, 0, 0x1FC);
    return false;
}
