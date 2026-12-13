// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpListAgent, sub_140BAF260, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkpListAgent::sub_140BAF260; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xc8b300 Objc8b300::Functionc8b300
// CI hash: 0xc8b300 ?Functionc8b300@Objc8b300@@QEAAX_KPEAUDataBc8b300@@00@Z
// Adapted bodies: none.
#include "Objc8b300.h"

void Objc8b300::Functionc8b300(std::uint64_t a_arg1, DataBc8b300* a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4)
{
    Localc8b300 local;
    local.unk28 = unk10;
    local.unk30 = a_arg4;
    local.unk00 = a_arg1;
    local.unk08 = a_arg2;
    local.unk20 = a_arg3;
    const auto result = a_arg2->unk00->Vfunc04();
    local.unk18 = result;
    Calleec9cbb0(&unk20, &local);
}
