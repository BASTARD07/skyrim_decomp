// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureFlightGrabExecState, dtor_deleting, dtor, deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BGSProcedureFlightGrabExecState::dtor_deleting; models the scalar deleting destructor for a 0x20-byte polymorphic class with a refcounted pointer member.
// 0x46e780 Obj46e780::~Obj46e780
// CI hash: 0x46e780 ??_GObj46e780@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Obj46e780.h"

// Defined so the compiler emits the vtable and scalar deleting destructor.
Obj46e780::Obj46e780() = default;
