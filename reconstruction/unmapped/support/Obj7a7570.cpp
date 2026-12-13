// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MovementMessageMovementTypeChange, dtor_deleting, dtor, deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address MovementMessageMovementTypeChange::dtor_deleting; the placeholder class models the allocation size and the fields this function touches.
// Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x7a7570 Obj7a7570::~Obj7a7570
// CI hash: 0x7a7570 ??_GObj7a7570@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Obj7a7570.h"

// Defined so the compiler emits the vtable and scalar deleting destructor.
Obj7a7570::Obj7a7570() = default;
