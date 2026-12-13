// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BShkbAnimationGraph, sub_140AF3DB0, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BShkbAnimationGraph::sub_140AF3DB0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xbd3290 Objbd3290::Functionbd3290
// CI hash: 0xbd3290 ?Functionbd3290@Objbd3290@@QEAAX_KPEAUDataBbd3290@@@Z
// Adapted bodies: none.
#include "Objbd3290.h"

void Objbd3290::Functionbd3290(std::uint64_t a_arg1, DataBbd3290* a_arg2)
{
    Localbd3290 local;
    local.unk00 = a_arg2->unk00;
    local.unk04 = a_arg2->unk04;
    local.unk08 = a_arg2->unk08;
    local.unk0C = 0.0f;
    Calleebd6920(this, a_arg1, &local);
}
