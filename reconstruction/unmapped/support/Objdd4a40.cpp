// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, GFx, IMEManagerBase, GetCandidateListErrorMsg: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Scaleform::GFx::IMEManagerBase::GetCandidateListErrorMsg; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xdd4a40 Objdd4a40::Functiondd4a40
// CI hash: 0xdd4a40 ?Functiondd4a40@Objdd4a40@@QEAA_N_K@Z
// Adapted bodies: none.
#include "Objdd4a40.h"

bool Objdd4a40::Functiondd4a40(std::uint64_t a_arg1)
{
    if (a_arg1 != 0)
    {
        Calleecfd1f0(a_arg1, &unk18->unk20);
    }
    const auto result = Calleecfeb40(&unk18->unk20);
    return result != 0;
}
