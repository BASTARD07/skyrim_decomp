// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bnet, _impl, Mutex, impl: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bnet::_impl::Mutex::Mutex; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x12ed460 Obj12ed460::Function12ed460
// CI hash: 0x12ed460 ?Function12ed460@Obj12ed460@@QEAAAEAV1@XZ
// Adapted bodies: none.
#include "Obj12ed460.h"

Obj12ed460& Obj12ed460::Function12ed460()
{
    g_unk12ed460_0(this, 0x64);
    return *this;
}
