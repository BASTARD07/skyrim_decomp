// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, StringLH_HashNode, GFx, ResourceHandle, String, NoCaseHashFunctor, operator, StringLH, HashNode: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Scaleform::StringLH_HashNode<Scaleform::GFx::ResourceHandle,Scaleform::String::NoCaseHashFunctor>::operator=; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xd7ca80 Objd7ca80::Functiond7ca80
// CI hash: 0xd7ca80 ?Functiond7ca80@Objd7ca80@@QEAAAEAV1@PEAUDataAd7ca80@@@Z
// Adapted bodies: none.
#include "Objd7ca80.h"

Objd7ca80& Objd7ca80::Functiond7ca80(DataAd7ca80* a_arg1)
{
    Calleecfd1f0();
    if (a_arg1->unk08 == 0)
    {
        if (a_arg1->unk10 != nullptr)
        {
            Calleed077d0(a_arg1->unk10);
        }
    }
    if (unk08 == 0)
    {
        if (unk10 != nullptr)
        {
            Calleed07fb0(unk10);
        }
    }
    unk08 = a_arg1->unk08;
    unk10 = a_arg1->unk10;
    return *this;
}
