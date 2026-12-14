// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSSystemFileStorage, dtor_deleting, dtor, deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSSystemFileStorage::dtor_deleting; the placeholder class models the 0x38-byte allocated object
// (which may be a nested subobject or derived class whose size differs from the enclosing CrashLogger layout header)
// and the fields this function touches.
// 0xec3820 Objec3820::~Objec3820
// CI hash: 0xec3820 ??_GObjec3820@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Objec3820.h"

// Defined so the compiler emits the vtable and scalar deleting destructor.
Objec3820::Objec3820() = default;
