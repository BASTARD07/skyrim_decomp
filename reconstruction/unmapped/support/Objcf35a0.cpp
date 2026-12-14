// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GASUserDefinedFunctionObject, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address GASUserDefinedFunctionObject::dtor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xcf35a0 Objcf35a0::Functioncf35a0
// CI hash: 0xcf35a0 ?Functioncf35a0@Objcf35a0@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Objcf35a0.h"

Objcf35a0& Objcf35a0::Functioncf35a0(std::uint32_t a_arg1)
{
    unk00 = &g_unkcf35a0_0;
    unk20 = &g_unkcf35a0_1;
    if (unk68 != nullptr)
    {
        Calleecf3250(unk68);
    }
    Calleed163d0(this);
    if ((a_arg1 & 1) != 0)
    {
        if ((a_arg1 & 4) == 0)
        {
            g_unkcf35a0_2->Vfunc0C(this);
            return *this;
        }
        Callee1177a80(this, 0x78);
        return *this;
    }
    return *this;
}
