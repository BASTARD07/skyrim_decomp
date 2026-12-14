// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkCharacterController, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkCharacterController::dtor; the placeholder class models the 0x330-byte allocated object
// (which may be a nested subobject or derived class whose size differs from the enclosing CrashLogger layout header)
// and its virtual destructor.
// 0x1069680 Obj1069680::~Obj1069680
// CI hash: 0x1069680 ??_GObj1069680@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Obj1069680.h"

// Defined so the compiler emits the vtable and scalar deleting destructor.
Obj1069680::Obj1069680() = default;
