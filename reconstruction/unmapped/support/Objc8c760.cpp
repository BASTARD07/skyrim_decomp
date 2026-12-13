// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpConvexListAgent, sub_140BB06C0, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkpConvexListAgent::sub_140BB06C0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xc8c760 Objc8c760::Functionc8c760
// CI hash: 0xc8c760 ?Functionc8c760@Objc8c760@@QEAAX_KPEAUDataBc8c760@@00@Z
// Adapted bodies: none.
#include "Objc8c760.h"

void Objc8c760::Functionc8c760(std::uint64_t a_arg1, DataBc8c760* a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4)
{
    Localc8c760 local;
    if (unk98 == 0)
    {
        local.unk28 = unk10;
        local.unk30 = a_arg4;
        local.unk00 = a_arg1;
        local.unk08 = a_arg2;
        local.unk20 = a_arg3;
        const auto result = a_arg2->unk00->Vfunc04();
        local.unk18 = result;
        Calleec9cbb0(&unk40, &local);
    }
}
