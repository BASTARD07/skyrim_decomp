// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PathingRequestCover, CopyTo: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address PathingRequestCover::CopyTo; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x4f4380 Obj4f4380::Function4f4380
// CI hash: 0x4f4380 ?Function4f4380@Obj4f4380@@QEAAIPEAUDataA4f4380@@@Z
// Adapted bodies: none.
#include "Obj4f4380.h"

std::uint32_t Obj4f4380::Function4f4380(DataA4f4380* a_arg1)
{
    Callee11cbb10(this, a_arg1);
    a_arg1->unk100 = unk100;
    a_arg1->unk104 = unk104;
    a_arg1->unk108 = unk108;
    a_arg1->unk110 = unk110;
    a_arg1->unk10C = unk10C;
    a_arg1->unk114 = unk114;
    a_arg1->unk118 = unk118;
    a_arg1->unk11D = unk11D;
    a_arg1->unk11E = unk11E;
    a_arg1->unk11F = unk11F;
    a_arg1->unk120 = unk120;
    a_arg1->unk121 = unk121;
    a_arg1->unk124 = unk124;
    a_arg1->unk128 = unk128;
    const auto value = unk12C;
    a_arg1->unk12C = value;
    return value;
}
