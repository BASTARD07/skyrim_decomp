// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LevelUpMenu, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address LevelUpMenu::dtor; the placeholder class models the 0x38-byte allocated object
// (which may be a nested subobject or derived class whose size differs from the enclosing CrashLogger layout header)
// and its virtual destructor.
// 0x94aeb0 Obj94aeb0::~Obj94aeb0
// CI hash: 0x94aeb0 ??_GObj94aeb0@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Obj94aeb0.h"

// Defined so the compiler emits the vtable and scalar deleting destructor.
Obj94aeb0::Obj94aeb0() = default;
