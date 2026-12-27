// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xeafc50 NiStandardAllocator::Initialize
// CI hash: 0xeafc50 ?Initialize@NiStandardAllocator@@QEAAXXZ
// Adapted bodies: none
#include "NiStandardAllocator_eafc50.h"

void NiStandardAllocator::Initialize()
{
    g_pool = new NiStandardAllocatorPool(0x6400);
}
