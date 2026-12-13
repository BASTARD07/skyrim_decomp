// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PackageCreator, dtor_deleting, dtor, deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address PackageCreator::dtor_deleting; the placeholder class models the 0x8-byte allocated object
// (which may be a nested subobject or derived class whose size differs from the enclosing CrashLogger layout header)
// and the fields this function touches.
// 0x4969f0 Obj4969f0::~Obj4969f0
// CI hash: 0x4969f0 ??_GObj4969f0@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Obj4969f0.h"

// Defined so the compiler emits the vtable and scalar deleting destructor.
Base4969f0::Base4969f0() = default;
Obj4969f0::Obj4969f0() = default;
