// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSThreadEvent__anonymous_namespace__Source, Func0_140C0DAF0, BSThreadEvent, anonymous, namespace, Source, Func0: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSThreadEvent__anonymous_namespace__Source::Func0_140C0DAF0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xceb620 Objceb620::Functionceb620
// CI hash: 0xceb620 ?Functionceb620@Objceb620@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Objceb620.h"

Objceb620& Objceb620::Functionceb620(std::uint32_t a_arg1)
{
    unk00 = &g_unkceb620_0;
    g_unkceb620_1 = 0;
    Calleeceb4a0(&unk08);
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x68);
    }
    return *this;
}
