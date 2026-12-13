// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BShkbAnimationGraph, GetVariableImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BShkbAnimationGraph::GetVariableImpl; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xbd35f0 Objbd35f0::Functionbd35f0
// CI hash: 0xbd35f0 ?Functionbd35f0@Objbd35f0@@QEAAX_KPEAUDataBbd35f0@@@Z
// Adapted bodies: none.
#include "Objbd35f0.h"

void Objbd35f0::Functionbd35f0(std::uint64_t a_arg1, DataBbd35f0* a_arg2)
{
    Localbd35f0 local;
    const auto result = Calleebd5520(this, a_arg1, &local);
    if (result != 0)
    {
        a_arg2->unk04 = local.unk00;
        a_arg2->unk08 = local.unk04;
        a_arg2->unk0C = local.unk08;
        a_arg2->unk00 = local.unk0C;
    }
}
