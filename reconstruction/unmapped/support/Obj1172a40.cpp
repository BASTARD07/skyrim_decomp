// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// anonymous_namespace, BSScaleformSysMemMapper, MapPages, anonymous, namespace: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address `anonymous_namespace'::BSScaleformSysMemMapper::MapPages; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x1172a40 Obj1172a40::Function1172a40
// CI hash: 0x1172a40 ?Function1172a40@Obj1172a40@@QEAA_K_K0@Z
// Adapted bodies: none.
#include "Obj1172a40.h"

std::uint64_t Obj1172a40::Function1172a40(std::uint64_t a_arg1, std::uint64_t a_arg2)
{
    const auto result = g_unk1172a40_0(a_arg1, a_arg2, 0x1000, 4);
    return result != 0 ? a_arg1 : 0;
}
