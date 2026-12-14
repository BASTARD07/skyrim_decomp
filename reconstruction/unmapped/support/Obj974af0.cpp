// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SafeZoneMenu, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address SafeZoneMenu::dtor; the placeholder class models the 0x30-byte allocated object
// (which may be a nested subobject or derived class whose size differs from the enclosing CrashLogger layout header)
// and its virtual destructor.
// 0x974af0 Obj974af0::~Obj974af0
// CI hash: 0x974af0 ??_GObj974af0@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Obj974af0.h"

// Defined so the compiler emits the vtable and scalar deleting destructor.
Obj974af0::Obj974af0() = default;
