// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkClassMemberAccessor, connect: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkClassMemberAccessor::connect; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xab0540 Objab0540::Functionab0540
// CI hash: 0xab0540 ?Functionab0540@Objab0540@@QEAAX_K00@Z
// Adapted bodies: none.
#include "Objab0540.h"

void Objab0540::Functionab0540(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3)
{
    unk00 = 0;
    PtrAab0540* const result = Calleeab1a50(a_arg2, a_arg3);
    unk08 = result;
    if (result != nullptr)
    {
        unk00 = result->unk1E + a_arg1;
    }
}
