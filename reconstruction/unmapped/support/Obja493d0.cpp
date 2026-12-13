// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// papyrus__ObjectReference, SetOpen_1409976C0, papyrus, ObjectReference, SetOpen: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address papyrus__ObjectReference::SetOpen_1409976C0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xa493d0 Obja493d0::Functiona493d0
// CI hash: 0xa493d0 ?Functiona493d0@Obja493d0@@QEAAXPEAXPEAUDataBa493d0@@E@Z
// Adapted bodies: none.
#include "Obja493d0.h"

void Obja493d0::Functiona493d0(void* a_arg1, DataBa493d0* a_arg2, std::uint8_t a_arg3)
{
    const auto result = Callee1da110(a_arg2);
    if (a_arg3 != 0)
    {
        if ((result - 3) <= 1)
        {
            Callee2f11b0(a_arg2, 0, 0, 0, 1, 0);
        }
        Callee2dfa00(a_arg2, &g_unka493d0_1);
        Callee16ff80(&a_arg2->unk70);
        return;
    }
    if ((result - 1) <= 1)
    {
        Callee2f11b0(a_arg2, 0, 0, 0, 1, 0);
    }
    Callee2dfa00(a_arg2, &g_unka493d0_0);
    Callee16ff80(&a_arg2->unk70);
}
