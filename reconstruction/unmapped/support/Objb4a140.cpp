// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpTriSampledHeightFieldBvTreeShape, Func8_140A6B880, Func8: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkpTriSampledHeightFieldBvTreeShape::Func8_140A6B880; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb4a140 Objb4a140::Functionb4a140
// CI hash: 0xb4a140 ?Functionb4a140@Objb4a140@@QEAA_K_K00@Z
// Adapted bodies: none.
#include "Objb4a140.h"

std::uint64_t Objb4a140::Functionb4a140(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3)
{
    PtrAb4a140* const result = Calleeb4a980(unk30);
    result->Vfunc08(a_arg1, a_arg2, a_arg3);
    return a_arg1;
}
