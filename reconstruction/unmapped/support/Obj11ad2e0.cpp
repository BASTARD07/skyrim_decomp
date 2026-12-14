// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// png_write_chunk_data, png, write, chunk, data: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address png_write_chunk_data; the placeholder class models only the fields this function touches,
// so its size need not match CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x11ad2e0 Obj11ad2e0::Function11ad2e0
// CI hash: 0x11ad2e0 ?Function11ad2e0@Obj11ad2e0@@SAXPEAV1@_K1@Z
// Adapted bodies: none.
#include "Obj11ad2e0.h"

void Obj11ad2e0::Function11ad2e0(Obj11ad2e0* a_arg0, std::uint64_t a_arg1, std::uint64_t a_arg2)
{
    if (a_arg0 != nullptr)
    {
        if (a_arg1 != 0 && a_arg2 != 0)
        {
            Callee1196a30();
            Callee11a1850(a_arg0, a_arg1, a_arg2);
        }
    }
}
