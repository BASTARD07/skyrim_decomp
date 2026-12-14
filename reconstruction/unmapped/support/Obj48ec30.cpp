// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureUseIdleMarkerExecState, dtor_deleting, dtor, deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BGSProcedureUseIdleMarkerExecState::dtor_deleting; models the scalar deleting destructor for a 0x30-byte polymorphic class with a refcounted pointer member.
// 0x48ec30 Obj48ec30::~Obj48ec30
// CI hash: 0x48ec30 ??_GObj48ec30@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Obj48ec30.h"

// Defined so the compiler emits the vtable and scalar deleting destructor.
Obj48ec30::Obj48ec30() = default;
