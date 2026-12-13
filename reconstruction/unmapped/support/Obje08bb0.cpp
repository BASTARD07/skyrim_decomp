// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxStaticTextCharacterDef, CreateCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address GFxStaticTextCharacterDef::CreateCharacter; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xe08bb0 Obje08bb0::Functione08bb0
// CI hash: 0xe08bb0 ?Functione08bb0@Obje08bb0@@QEAAX_KPEAUDataBe08bb0@@0@Z
// Adapted bodies: none.
#include "Obje08bb0.h"

void Obje08bb0::Functione08bb0(std::uint64_t a_arg1, DataBe08bb0* a_arg2, std::uint64_t a_arg3)
{
    Local1_e08bb0 local1;
    Local2_e08bb0 local2;
    local1.unk00 = 0x142;
    const auto result = g_unke08bb0_0->Vfunc0E(a_arg1, 0x1F0, &local1);
    if (result != 0)
    {
        local2.unk00 = a_arg2->unk00;
        Calleee075c0(result, this, a_arg3, a_arg1, &local2);
    }
}
