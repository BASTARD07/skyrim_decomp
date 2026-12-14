// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbInternal, hksL_register, hksL, register: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkbInternal::hksL_register; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xc2b630 Objc2b630::Functionc2b630
// CI hash: 0xc2b630 ?Functionc2b630@Objc2b630@@QEAAX_K0I@Z
// Adapted bodies: none.
#include "Objc2b630.h"

void Objc2b630::Functionc2b630(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint32_t a_arg3)
{
    Calleec2b500(this, a_arg1, a_arg2, 0, a_arg3);
}
