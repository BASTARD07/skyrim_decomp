// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, ResourceFormatter, MakeString: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Scaleform::ResourceFormatter::MakeString; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xd72d90 Objd72d90::Functiond72d90
// CI hash: 0xd72d90 ?Functiond72d90@Objd72d90@@QEAAPEAUDataAd72d90@@PEAU2@_K@Z
// Adapted bodies: none.
#include "Objd72d90.h"

DataAd72d90* Objd72d90::Functiond72d90(DataAd72d90* a_arg1, std::uint64_t a_arg2)
{
    if (unk30 != nullptr)
    {
        unk30->Vfunc02(a_arg1, &unk18, a_arg2);
        return a_arg1;
    }
    a_arg1->unk00 = 0;
    a_arg1->unk08 = 0;
    return a_arg1;
}
