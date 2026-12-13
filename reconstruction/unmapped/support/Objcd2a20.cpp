// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AudioLoadForPlaybackTask, dtor_deleting, dtor, deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address AudioLoadForPlaybackTask::dtor_deleting; the placeholder class models the allocation size and the fields this function touches.
// Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xcd2a20 Objcd2a20::~Objcd2a20
// CI hash: 0xcd2a20 ??_GObjcd2a20@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Objcd2a20.h"

// Defined so the compiler emits the vtable and scalar deleting destructor.
Objcd2a20::Objcd2a20() = default;
