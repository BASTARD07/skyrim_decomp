// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbAttachmentModifier, Func7_140A29790, Func7: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkbAttachmentModifier::Func7_140A29790; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb05730 Objb05730::Functionb05730
// CI hash: 0xb05730 ?Functionb05730@Objb05730@@QEAAX_K@Z
// Adapted bodies: none.
#include "Objb05730.h"

void Objb05730::Functionb05730(std::uint64_t a_arg1)
{
    Calleeb05bb0(this, a_arg1);
    if (unk98 != nullptr)
    {
        Calleeaa2770(unk98);
        unk98 = 0;
    }
    if (unkA0 != nullptr)
    {
        Calleeaa2770(unkA0);
        unkA0 = 0;
    }
}
