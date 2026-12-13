// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FavoritesHandler, CanProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address FavoritesHandler::CanProcess; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x5e8570 Obj5e8570::Function5e8570
// CI hash: 0x5e8570 ?Function5e8570@Obj5e8570@@QEAAIXZ
// Adapted bodies: none.
#include "Obj5e8570.h"

std::uint32_t Obj5e8570::Function5e8570()
{
    const auto result = Callee154440(0x89);
    if (result != 0)
    {
        g_unk5e8570_0 = result + 0x30;
        return 0;
    }
    g_unk5e8570_0 = 0;
    return 0;
}
