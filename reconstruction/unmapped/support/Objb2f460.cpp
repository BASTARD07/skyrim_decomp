// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkStructureLayout, computeMemberOffsetsInplace: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkStructureLayout::computeMemberOffsetsInplace; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb2f460 Objb2f460::Functionb2f460
// CI hash: 0xb2f460 ?Functionb2f460@Objb2f460@@QEAAX_KPEAUDataBb2f460@@I@Z
// Adapted bodies: none.
#include "Objb2f460.h"

void Objb2f460::Functionb2f460(std::uint64_t a_arg1, DataBb2f460* a_arg2, std::uint32_t a_arg3)
{
    const auto result = Calleeaa6700(a_arg2, a_arg1);
    if (static_cast<std::int32_t>(result) > a_arg2->unk0C)
    {
        Calleeb2f920(a_arg1, this, a_arg2, a_arg3);
    }
}
