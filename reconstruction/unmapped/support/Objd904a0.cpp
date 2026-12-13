// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxEditTextCharacterDef, CreateASCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address GFxEditTextCharacterDef::CreateASCharacter; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xd904a0 Objd904a0::Functiond904a0
// CI hash: 0xd904a0 ?Functiond904a0@Objd904a0@@QEAAX_KPEAUDataBd904a0@@0@Z
// Adapted bodies: none.
#include "Objd904a0.h"

void Objd904a0::Functiond904a0(std::uint64_t a_arg1, DataBd904a0* a_arg2, std::uint64_t a_arg3)
{
    Local1_d904a0 local1;
    Local2_d904a0 local2;
    local1.unk00 = 0x142;
    const auto result = g_unkd904a0_0->Vfunc0E(a_arg1, 0x1C0, &local1);
    if (result != 0)
    {
        local2.unk00 = a_arg2->unk00;
        Calleed8d660(result, this, a_arg3, a_arg1, &local2);
    }
}
