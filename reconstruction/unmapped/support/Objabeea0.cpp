// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkCachedHashMap, hkStringMapOperations, hkDefaultMemoryTrackerAllocator: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkCachedHashMap<hkStringMapOperations,hkDefaultMemoryTrackerAllocator>::hkCachedHashMap<hkStringMapOperations,hkDefaultMemoryTrackerAllocator>; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xabeea0 Objabeea0::Functionabeea0
// CI hash: 0xabeea0 ?Functionabeea0@Objabeea0@@QEAAAEAV1@XZ
// Adapted bodies: none.
#include "Objabeea0.h"

Objabeea0& Objabeea0::Functionabeea0()
{
    const auto result = g_unkabeea0_0->Vfunc01(0x180);
    unk00 = result;
    Calleeaa5f90(result, 0xFF, 0x180);
    unk08 = 0;
    unk0C = 0xF;
    return *this;
}
