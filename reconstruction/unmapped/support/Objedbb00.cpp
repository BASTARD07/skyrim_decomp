// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSResource, ReadBuffer, Contains: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSResource::ReadBuffer::Contains; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xedbb00 Objedbb00::Functionedbb00
// CI hash: 0xedbb00 ?Functionedbb00@Objedbb00@@SA_N_K@Z
// Adapted bodies: none.
#include "Objedbb00.h"

bool Objedbb00::Functionedbb00(std::uint64_t a_arg0)
{
    if (a_arg0 >= g_unkedbb00_0->unk08 && a_arg0 < g_unkedbb00_0->unk18)
    {
        return true;
    }
    return false;
}
