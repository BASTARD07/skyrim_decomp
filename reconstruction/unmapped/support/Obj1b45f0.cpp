// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TES, SystemEventAdapter__dtor, SystemEventAdapter, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address TES::SystemEventAdapter__dtor; the placeholder class models the 0x10-byte nested
// SystemEventAdapter subobject (matching reconstruction/generated/crashlogger_pdb/types/SystemEventAdapter.h),
// not the enclosing 0x2c0-byte TES class.
// 0x1b45f0 Obj1b45f0::~Obj1b45f0
// CI hash: 0x1b45f0 ??_GObj1b45f0@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Obj1b45f0.h"

// Defined so the compiler emits the vtable and scalar deleting destructor.
Base1b45f0::Base1b45f0() = default;
Obj1b45f0::Obj1b45f0() = default;
