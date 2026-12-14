// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkCollisionBox, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkCollisionBox::dtor; the placeholder class models the 0x40-byte allocated object
// (which may be a nested subobject or derived class whose size differs from the enclosing CrashLogger layout header)
// and its virtual destructor.
// 0x1069a10 Obj1069a10::~Obj1069a10
// CI hash: 0x1069a10 ??_GObj1069a10@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Obj1069a10.h"

// Defined so the compiler emits the vtable and scalar deleting destructor.
Obj1069a10::Obj1069a10() = default;
