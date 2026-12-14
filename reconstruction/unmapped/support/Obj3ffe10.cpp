// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpAllCdPointCollector, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkpAllCdPointCollector::dtor; the placeholder class models the 0x220-byte allocated object
// (which may be a nested subobject or derived class whose size differs from the enclosing CrashLogger layout header)
// and its virtual destructor.
// 0x3ffe10 Obj3ffe10::~Obj3ffe10
// CI hash: 0x3ffe10 ??_GObj3ffe10@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Obj3ffe10.h"

// Defined so the compiler emits the vtable and scalar deleting destructor.
Obj3ffe10::Obj3ffe10() = default;
