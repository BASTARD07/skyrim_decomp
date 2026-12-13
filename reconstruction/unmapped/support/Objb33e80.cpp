// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkContainerResourceMap, dtor_140A57EE0, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkContainerResourceMap::dtor_140A57EE0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb33e80 Objb33e80::Functionb33e80
// CI hash: 0xb33e80 ?Functionb33e80@Objb33e80@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Objb33e80.h"

Objb33e80& Objb33e80::Functionb33e80(std::uint32_t a_arg1)
{
    Calleeab55b0(&unk08);
    unk00 = &g_unkb33e80_0;
    if ((a_arg1 & 1) != 0)
    {
        if ((a_arg1 & 4) == 0)
        {
            PtrAb33e80* const result = g_unkb33e80_2(g_unkb33e80_1);
            result->unk58->Vfunc02(this, 0x20);
            return *this;
        }
        Callee1177a80(this, 0x20);
        return *this;
    }
    return *this;
}
