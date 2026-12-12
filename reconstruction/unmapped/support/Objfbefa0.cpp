// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSPSysRecycleBoundModifier, CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSPSysRecycleBoundModifier::CopyMembers; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xfbefa0 Objfbefa0::Functionfbefa0
// CI hash: 0xfbefa0 ?Functionfbefa0@Objfbefa0@@QEAAIPEAUDataAfbefa0@@@Z
// Adapted bodies: none.
#include "Objfbefa0.h"

std::uint32_t Objfbefa0::Functionfbefa0(DataAfbefa0* a_arg1)
{
    Calleefa0f00();
    a_arg1->unk30 = unk30;
    a_arg1->unk34 = unk34;
    a_arg1->unk38 = unk38;
    a_arg1->unk3C = unk3C;
    a_arg1->unk40 = unk40;
    const auto value = unk44;
    a_arg1->unk44 = value;
    return value;
}
