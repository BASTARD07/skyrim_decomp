// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StatsMenu, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address StatsMenu::dtor; the placeholder class models the 0x328-byte allocated object
// (which may be a nested subobject or derived class whose size differs from the enclosing CrashLogger layout header)
// and its virtual destructor.
// 0x983800 Obj983800::~Obj983800
// CI hash: 0x983800 ??_GObj983800@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Obj983800.h"

// Defined so the compiler emits the vtable and scalar deleting destructor.
Obj983800::Obj983800() = default;
