// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Concurrency, details, UMSFreeThreadProxyFactory, scalar_deleting_destructor, scalar, deleting, destructor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Concurrency::details::UMSFreeThreadProxyFactory::`scalar_deleting_destructor'; the placeholder class models the allocation size and the fields this function touches.
// Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x9f0be0 Obj9f0be0::~Obj9f0be0
// CI hash: 0x9f0be0 ??_GObj9f0be0@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Obj9f0be0.h"

// Defined so the compiler emits the vtable and scalar deleting destructor.
Base9f0be0::Base9f0be0() = default;
Obj9f0be0::Obj9f0be0() = default;
