// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, WStringBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Scaleform::WStringBuffer::WStringBuffer; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xe2e4a0 Obje2e4a0::Functione2e4a0
// CI hash: 0xe2e4a0 ?Functione2e4a0@Obje2e4a0@@QEAAAEAV1@PEAUDataAe2e4a0@@@Z
// Adapted bodies: none.
#include "Obje2e4a0.h"

Obje2e4a0& Obje2e4a0::Functione2e4a0(DataAe2e4a0* a_arg1)
{
    unk00 = 0;
    unk08 = 0;
    unk10 = 0;
    unk18 = 0;
    if (a_arg1->unk00 != nullptr)
    {
        const auto result = Calleee2e6d0(this, a_arg1->unk08 + 1);
        if (result != 0)
        {
            Callee15a97ec(unk00, a_arg1->unk00, (a_arg1->unk08 * 2) + 2);
        }
        return *this;
    }
    return *this;
}
