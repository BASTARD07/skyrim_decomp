// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxValue, ObjectInterface, ResolveCharacter2: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address GFxValue::ObjectInterface::ResolveCharacter2; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xd47dd0 Objd47dd0::Functiond47dd0
// CI hash: 0xd47dd0 ?Functiond47dd0@Objd47dd0@@QEAAIPEAUDataAd47dd0@@@Z
// Adapted bodies: none.
#include "Objd47dd0.h"

std::uint32_t Objd47dd0::Functiond47dd0(DataAd47dd0* a_arg1)
{
    if (unk58 != nullptr && a_arg1->unk00->unk18 != 0)
    {
        const auto result = unk58->Vfunc1C();
        return Calleed24cb0(result, a_arg1, 0);
    }
    return 0;
}
