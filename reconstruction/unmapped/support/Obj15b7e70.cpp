// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LZ4_compressHC2_withStateHC, LZ4, compressHC2, withStateHC: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address LZ4_compressHC2_withStateHC; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x15b7e70 Obj15b7e70::Function15b7e70
// CI hash: 0x15b7e70 ?Function15b7e70@Obj15b7e70@@QEAAX_K0II@Z
// Adapted bodies: none.
#include "Obj15b7e70.h"

void Obj15b7e70::Function15b7e70(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint32_t a_arg3, std::uint32_t a_arg4)
{
    const auto result = Callee15aedb0(a_arg3);
    Callee15b82a0(this, a_arg1, a_arg2, a_arg3, result, a_arg4);
}
