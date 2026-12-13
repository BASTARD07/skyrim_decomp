// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BShkbAnimationGraph, sub_140AF3E00, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BShkbAnimationGraph::sub_140AF3E00; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xbd32e0 Objbd32e0::Functionbd32e0
// CI hash: 0xbd32e0 ?Functionbd32e0@Objbd32e0@@QEAAX_KPEAUDataBbd32e0@@@Z
// Adapted bodies: none.
#include "Objbd32e0.h"

void Objbd32e0::Functionbd32e0(std::uint64_t a_arg1, DataBbd32e0* a_arg2)
{
    Localbd32e0 local;
    local.unk00 = a_arg2->unk04;
    local.unk04 = a_arg2->unk08;
    local.unk08 = a_arg2->unk0C;
    local.unk0C = a_arg2->unk00;
    Calleebd6860(this, a_arg1, &local);
}
