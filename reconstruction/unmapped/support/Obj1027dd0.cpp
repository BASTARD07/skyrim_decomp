// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DirectX, _GetWICDither, GetWICDither: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address DirectX::_GetWICDither; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x1027dd0 Obj1027dd0::Function1027dd0
// CI hash: 0x1027dd0 ?Function1027dd0@Obj1027dd0@@SAII@Z
// Adapted bodies: none.
#include "Obj1027dd0.h"

std::uint32_t Obj1027dd0::Function1027dd0(std::uint32_t a_arg0)
{
    if ((a_arg0 & 0xF0000) != 0x10000)
    {
        return (a_arg0 & 0xF0000) != 0x20000 ? 0 : 8;
    }
    return 1;
}
