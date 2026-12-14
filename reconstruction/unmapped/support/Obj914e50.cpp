// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ContainerMenu, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ContainerMenu::dtor; the placeholder class models the 0xc0-byte allocated object
// (which may be a nested subobject or derived class whose size differs from the enclosing CrashLogger layout header)
// and its virtual destructor.
// 0x914e50 Obj914e50::~Obj914e50
// CI hash: 0x914e50 ??_GObj914e50@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Obj914e50.h"

// Defined so the compiler emits the vtable and scalar deleting destructor.
Obj914e50::Obj914e50() = default;
