// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxLoadUpdateSync, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address GFxLoadUpdateSync::dtor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xd7d060 Objd7d060::Functiond7d060
// CI hash: 0xd7d060 ?Functiond7d060@Objd7d060@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Objd7d060.h"

Objd7d060& Objd7d060::Functiond7d060(std::uint32_t a_arg1)
{
    Calleee13af0(&unk38);
    Calleee13a00(&unk10);
    Calleecf3100(this);
    if ((a_arg1 & 1) != 0)
    {
        if ((a_arg1 & 4) == 0)
        {
            g_unkd7d060_0->Vfunc0C(this);
            return *this;
        }
        Callee1177a80(this, 0x48);
        return *this;
    }
    return *this;
}
