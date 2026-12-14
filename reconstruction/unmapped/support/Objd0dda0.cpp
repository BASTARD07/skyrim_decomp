// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GASValue, ToCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address GASValue::ToCharacter; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xd0dda0 Objd0dda0::Functiond0dda0
// CI hash: 0xd0dda0 ?Functiond0dda0@Objd0dda0@@QEAAI_K@Z
// Adapted bodies: none.
#include "Objd0dda0.h"

std::uint32_t Objd0dda0::Functiond0dda0(std::uint64_t a_arg1)
{
    if (unk00 == 7 && a_arg1 != 0 && unk08 != nullptr)
    {
        const auto result = Calleed27d70(a_arg1);
        return Calleed37030(unk08, result);
    }
    return 0;
}
