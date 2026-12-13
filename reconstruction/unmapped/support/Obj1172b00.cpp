// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// anonymous_namespace, BSScaleformSysMemMapper, UnmapPages, anonymous, namespace: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address `anonymous_namespace'::BSScaleformSysMemMapper::UnmapPages; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x1172b00 Obj1172b00::Function1172b00
// CI hash: 0x1172b00 ?Function1172b00@Obj1172b00@@QEAA_N_K0@Z
// Adapted bodies: none.
#include "Obj1172b00.h"

bool Obj1172b00::Function1172b00(std::uint64_t a_arg1, std::uint64_t a_arg2)
{
    const auto result = g_unk1172b00_0(a_arg1, a_arg2, 0x4000);
    return result == 1;
}
