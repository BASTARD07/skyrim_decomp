// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiPSysPlanarCollider, CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address NiPSysPlanarCollider::CopyMembers; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xfb5a80 Objfb5a80::Functionfb5a80
// CI hash: 0xfb5a80 ?Functionfb5a80@Objfb5a80@@QEAAIPEAUDataAfb5a80@@@Z
// Adapted bodies: none.
#include "Objfb5a80.h"

std::uint32_t Objfb5a80::Functionfb5a80(DataAfb5a80* a_arg1)
{
    Calleefc1ae0();
    a_arg1->unk48 = unk48;
    a_arg1->unk4C = unk4C;
    a_arg1->unk50 = unk50;
    a_arg1->unk54 = unk54;
    a_arg1->unk58 = unk58;
    a_arg1->unk5C = unk5C;
    a_arg1->unk60 = unk60;
    const auto value = unk64;
    a_arg1->unk64 = value;
    return value;
}
