// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkRagdollController, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkRagdollController::dtor; the placeholder class models the 0x3a0-byte allocated object
// (which may be a nested subobject or derived class whose size differs from the enclosing CrashLogger layout header)
// and its virtual destructor.
// 0x107b110 Obj107b110::~Obj107b110
// CI hash: 0x107b110 ??_GObj107b110@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Obj107b110.h"

// Defined so the compiler emits the vtable and scalar deleting destructor.
Obj107b110::Obj107b110() = default;
