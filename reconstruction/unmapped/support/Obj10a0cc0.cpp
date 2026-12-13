// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// anonymous_namespace__bhkLifoAllocator, dtor_140DF95B0, anonymous, namespace, bhkLifoAllocator, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address anonymous_namespace__bhkLifoAllocator::dtor_140DF95B0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x10a0cc0 Obj10a0cc0::Function10a0cc0
// CI hash: 0x10a0cc0 ?Function10a0cc0@Obj10a0cc0@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Obj10a0cc0.h"

Obj10a0cc0& Obj10a0cc0::Function10a0cc0(std::uint32_t a_arg1)
{
    unk00 = &g_unk10a0cc0_0;
    Calleeaaa700();
    if ((a_arg1 & 5) == 5)
    {
        Callee1177a80(this, 8);
    }
    return *this;
}
