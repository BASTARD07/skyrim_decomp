// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxBindStates, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address GFxBindStates::dtor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xdf8030 Objdf8030::Functiondf8030
// CI hash: 0xdf8030 ?Functiondf8030@Objdf8030@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Objdf8030.h"

Objdf8030& Objdf8030::Functiondf8030(std::uint32_t a_arg1)
{
    if (unk50 != nullptr)
    {
        Calleecf3250(unk50);
    }
    if (unk48 != nullptr)
    {
        Calleecf3250(unk48);
    }
    if (unk40 != nullptr)
    {
        Calleecf3250(unk40);
    }
    if (unk38 != nullptr)
    {
        Calleecf3250(unk38);
    }
    if (unk30 != nullptr)
    {
        Calleecf3250(unk30);
    }
    if (unk28 != nullptr)
    {
        Calleecf3250(unk28);
    }
    if (unk20 != nullptr)
    {
        Calleecf3250(unk20);
    }
    if (unk18 != nullptr)
    {
        Calleecf3250(unk18);
    }
    if (unk10 != nullptr)
    {
        Calleecf3250(unk10);
    }
    Calleecf3100(this);
    if ((a_arg1 & 1) != 0)
    {
        if ((a_arg1 & 4) == 0)
        {
            g_unkdf8030_0->Vfunc0C(this);
            return *this;
        }
        Callee1177a80(this, 0x58);
        return *this;
    }
    return *this;
}
