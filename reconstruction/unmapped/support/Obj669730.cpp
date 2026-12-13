// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TaskQueueInterface, SetNiGeometryTexture: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address TaskQueueInterface::SetNiGeometryTexture; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x669730 Obj669730::Function669730
// CI hash: 0x669730 ?Function669730@Obj669730@@QEAAXPEAUDataA669730@@_K@Z
// Adapted bodies: none.
#include "Obj669730.h"
#include <intrin.h>

void Obj669730::Function669730(DataA669730* a_arg1, std::uint64_t a_arg2)
{
    Local669730 local;
    local.unk00 = 0x61;
    local.unk08 = a_arg1;
    local.unk10 = a_arg2;
    _InterlockedIncrement(&a_arg1->unk08);  // atomic update via MSVC interlocked intrinsic
    Callee66bfc0(this, &local);
}
