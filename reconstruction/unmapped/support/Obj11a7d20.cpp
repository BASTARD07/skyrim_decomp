// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// png_crc_read, png, crc, read: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address png_crc_read; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x11a7d20 Obj11a7d20::Function11a7d20
// CI hash: 0x11a7d20 ?Function11a7d20@Obj11a7d20@@SAXPEAV1@_K1@Z
// Adapted bodies: none.
#include "Obj11a7d20.h"

void Obj11a7d20::Function11a7d20(Obj11a7d20* a_arg0, std::uint64_t a_arg1, std::uint64_t a_arg2)
{
    if (a_arg0 != nullptr)
    {
        Callee11a18c0(a_arg0);
        Callee1196a30(a_arg0, a_arg1, a_arg2);
    }
}
