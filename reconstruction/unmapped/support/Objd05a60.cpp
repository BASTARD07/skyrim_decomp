// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, UTF8Util, GetEncodeCharSize: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Scaleform::UTF8Util::GetEncodeCharSize; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xd05a60 Objd05a60::Functiond05a60
// CI hash: 0xd05a60 ?Functiond05a60@Objd05a60@@SAII@Z
// Adapted bodies: none.
#include "Objd05a60.h"

std::uint32_t Objd05a60::Functiond05a60(std::uint32_t a_arg0)
{
    if (a_arg0 <= 0x7F)
    {
        return 1;
    }
    if (a_arg0 <= 0x7FF)
    {
        return 2;
    }
    if (a_arg0 <= 0xFFFF)
    {
        return 3;
    }
    if (a_arg0 <= 0x1FFFFF)
    {
        return 4;
    }
    if (a_arg0 <= 0x3FFFFFF)
    {
        return 5;
    }
    return a_arg0 <= 0x7FFFFFFF ? 6 : 0;
}
