// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSSynchronizedClipGenerator, Unk_0C, Unk: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSSynchronizedClipGenerator::Unk_0C; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xbb10d0 Objbb10d0::Functionbb10d0
// CI hash: 0xbb10d0 ?Functionbb10d0@Objbb10d0@@QEAAX_K@Z
// Adapted bodies: none.
#include "Objbb10d0.h"

void Objbb10d0::Functionbb10d0(std::uint64_t a_arg1)
{
    PtrAbb10d0* const result1 = g_unkbb10d0_1(g_unkbb10d0_0);
    PtrBbb10d0* const result2 = result1->unk58->Vfunc01(0x130);
    result2->unk08 = 0x130;
    Calleebb0690(result2, this, a_arg1);
}
