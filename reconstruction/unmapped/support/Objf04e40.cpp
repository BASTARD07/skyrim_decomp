// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiParticleSystem, Clone_140C796C0, Clone: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address NiParticleSystem::Clone_140C796C0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xf04e40 Objf04e40::Functionf04e40
// CI hash: 0xf04e40 ?Functionf04e40@Objf04e40@@QEAAXPEAUDataAf04e40@@_K@Z
// Adapted bodies: none.
#include "Objf04e40.h"

void Objf04e40::Functionf04e40(DataAf04e40* a_arg1, std::uint64_t a_arg2)
{
    Calleeefc040(this, a_arg1, a_arg2);
    a_arg1->unk160 = unk160;
    a_arg1->unk162 = unk162;
    a_arg1->unk164 = unk164;
    a_arg1->unk166 = unk166;
    if (a_arg1->unk138 != nullptr)
    {
        g_unkf04e40_0->Vfunc12(a_arg1->unk138);
    }
    if (unk138 != nullptr)
    {
        g_unkf04e40_0->Vfunc11(unk138);
        a_arg1->unk138 = unk138;
    }
}
