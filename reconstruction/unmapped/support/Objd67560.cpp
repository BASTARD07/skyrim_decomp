// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFx_InitObjectMembers, InitVisitor, Visit, GFx, InitObjectMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address GFx_InitObjectMembers::InitVisitor::Visit; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xd67560 Objd67560::Functiond67560
// CI hash: 0xd67560 ?Functiond67560@Objd67560@@QEAAX_K0@Z
// Adapted bodies: none.
#include "Objd67560.h"

void Objd67560::Functiond67560(std::uint64_t a_arg1, std::uint64_t a_arg2)
{
    Locald67560 local;
    local.unk00 = 0;
    unk10->unk98.Vfunc03(unk08, a_arg1, a_arg2, &local);
}
