// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Concurrency, details, UMSFreeThreadProxyFactory, scalar_deleting_destructor, scalar, deleting, destructor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Concurrency::details::UMSFreeThreadProxyFactory::`scalar_deleting_destructor'; the placeholder class models the 0xf0-byte allocated object
// (which may be a nested subobject or derived class whose size differs from the enclosing CrashLogger layout header)
// and the fields this function touches.
// 0xed0d70 Objed0d70::~Objed0d70
// CI hash: 0xed0d70 ??_GObjed0d70@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Objed0d70.h"

// Defined so the compiler emits the vtable and scalar deleting destructor.
Baseed0d70::Baseed0d70() = default;
Objed0d70::Objed0d70() = default;
