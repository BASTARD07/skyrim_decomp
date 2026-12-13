// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSSoundDescriptorForm, PlaySound_1404F63B0, PlaySound: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BGSSoundDescriptorForm::PlaySound_1404F63B0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x5598c0 Obj5598c0::Function5598c0
// CI hash: 0x5598c0 ?Function5598c0@Obj5598c0@@SAXPEAV1@IPEAUDataB5598c0@@_K@Z
// Adapted bodies: none.
#include "Obj5598c0.h"

void Obj5598c0::Function5598c0(Obj5598c0* a_arg0, std::uint32_t a_arg1, DataB5598c0* a_arg2, std::uint64_t a_arg3)
{
    Local5598c0 local;
    if (a_arg0 != nullptr)
    {
        local.unk00 = 0xFFFFFFFF;
        local.unk04 = 0;
        local.unk08 = 0;
        Calleeccb320(Calleecca610(), &local, &a_arg0->unk20, a_arg1 | 0x10);
        if (a_arg2 != nullptr)
        {
            Calleecc99c0(&local, a_arg2->unk00, a_arg2->unk04, a_arg2->unk08);
        }
        if (a_arg3 != 0)
        {
            Calleecc9bb0(&local, a_arg3);
        }
        Calleecc95d0(&local);
    }
}
