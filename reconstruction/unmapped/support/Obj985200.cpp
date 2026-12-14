// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TitleSequenceMenu, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address TitleSequenceMenu::dtor; the placeholder class models the 0x30-byte allocated object
// (which may be a nested subobject or derived class whose size differs from the enclosing CrashLogger layout header)
// and its virtual destructor.
// 0x985200 Obj985200::~Obj985200
// CI hash: 0x985200 ??_GObj985200@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Obj985200.h"

// Defined so the compiler emits the vtable and scalar deleting destructor.
Obj985200::Obj985200() = default;
