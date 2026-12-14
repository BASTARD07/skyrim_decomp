// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HavokError, sub_14039F9B0, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address HavokError::sub_14039F9B0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x3ff260 Obj3ff260::Function3ff260
// CI hash: 0x3ff260 ?Function3ff260@Obj3ff260@@QEAAX_KPEAX00I@Z
// Adapted bodies: none.
#include "Obj3ff260.h"

void Obj3ff260::Function3ff260(std::uint64_t a_arg1, void* a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4, std::uint32_t a_arg5)
{
    Callee3feb40(2, &g_unk3ff260_0, a_arg4, a_arg5, a_arg1, a_arg3);
}
