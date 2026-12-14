// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// papyrus, FormList, Find: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address papyrus::FormList::Find; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xa2f580 Obja2f580::Functiona2f580
// CI hash: 0xa2f580 ?Functiona2f580@Obja2f580@@QEAAII_K0@Z
// Adapted bodies: none.
#include "Obja2f580.h"

std::uint32_t Obja2f580::Functiona2f580(std::uint32_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3)
{
    if (a_arg3 != 0)
    {
        return Callee320140(a_arg2, a_arg3);
    }
    Callee9cf6e0(a_arg2, &g_unka2f580_0, this, a_arg1, 2);
    return 0xFFFFFFFF;
}
