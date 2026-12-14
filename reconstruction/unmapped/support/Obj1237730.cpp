// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MovementMessagePathEvent, dtor_deleting, dtor, deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address MovementMessagePathEvent::dtor_deleting; models the scalar deleting destructor for a 0x18-byte polymorphic class with a refcounted pointer member.
// 0x1237730 Obj1237730::~Obj1237730
// CI hash: 0x1237730 ??_GObj1237730@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Obj1237730.h"

// Defined so the compiler emits the vtable and scalar deleting destructor.
Obj1237730::Obj1237730() = default;
