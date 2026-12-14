// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSIdleCollection, dtor_deleting, dtor, deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BGSIdleCollection::dtor_deleting; the placeholder class models the 0x20-byte allocated object
// (which may be a nested subobject or derived class whose size differs from the enclosing CrashLogger layout header)
// and the fields this function touches.
// 0x1463110 Obj1463110::~Obj1463110
// CI hash: 0x1463110 ??_GObj1463110@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Obj1463110.h"

// Defined so the compiler emits the vtable and scalar deleting destructor.
Base1463110::Base1463110() = default;
Obj1463110::Obj1463110() = default;
