// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkAvoidBox, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkAvoidBox::dtor; the placeholder class models the 0x80-byte allocated object
// (which may be a nested subobject or derived class whose size differs from the enclosing CrashLogger layout header)
// and its virtual destructor.
// 0x108f080 Obj108f080::~Obj108f080
// CI hash: 0x108f080 ??_GObj108f080@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Obj108f080.h"

// Defined so the compiler emits the vtable and scalar deleting destructor.
Obj108f080::Obj108f080() = default;
