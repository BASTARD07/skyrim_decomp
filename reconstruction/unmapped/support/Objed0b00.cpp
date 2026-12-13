// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSResource__anonymous_namespace__EventSources, Func0_140C471F0, BSResource, anonymous, namespace, EventSources, Func0: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSResource__anonymous_namespace__EventSources::Func0_140C471F0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xed0b00 Objed0b00::Functioned0b00
// CI hash: 0xed0b00 ?Functioned0b00@Objed0b00@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Objed0b00.h"

Objed0b00& Objed0b00::Functioned0b00(std::uint32_t a_arg1)
{
    unk00 = &g_unked0b00_0;
    Calleeed04f0(&unkC0);
    Calleeed0430(&unk68);
    Calleeed05b0(&unk10);
    g_unked0b00_1 = 0;
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x118);
    }
    return *this;
}
