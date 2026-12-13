// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AudioLoadToCacheTask, dtor_deleting, dtor, deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address AudioLoadToCacheTask::dtor_deleting; the placeholder class models the allocation size and the fields this function touches.
// Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xcd2ac0 Objcd2ac0::~Objcd2ac0
// CI hash: 0xcd2ac0 ??_GObjcd2ac0@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Objcd2ac0.h"

// Defined so the compiler emits the vtable and scalar deleting destructor.
Objcd2ac0::Objcd2ac0() = default;
