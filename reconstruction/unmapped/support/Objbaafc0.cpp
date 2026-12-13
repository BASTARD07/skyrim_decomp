// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// anonymous_namespace__hkEntitySelectorListed, dtor_140ACC9D0, anonymous, namespace, hkEntitySelectorListed, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address anonymous_namespace__hkEntitySelectorListed::dtor_140ACC9D0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xbaafc0 Objbaafc0::Functionbaafc0
// CI hash: 0xbaafc0 ?Functionbaafc0@Objbaafc0@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Objbaafc0.h"

Objbaafc0& Objbaafc0::Functionbaafc0(std::uint32_t a_arg1)
{
    Calleeaa66b0(&unk08, &g_unkbaafc0_0);
    Calleeaa6510(&unk08);
    unk00 = &g_unkbaafc0_1;
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x18);
    }
    return *this;
}
