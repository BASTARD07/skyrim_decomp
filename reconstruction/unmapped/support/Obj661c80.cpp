// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DetectSignOut, dtor_deleting, dtor, deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address DetectSignOut::dtor_deleting; the placeholder class models the allocation size and the fields this function touches.
// Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x661c80 Obj661c80::~Obj661c80
// CI hash: 0x661c80 ??_GObj661c80@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Obj661c80.h"

// Defined so the compiler emits the vtable and scalar deleting destructor.
Base661c80::Base661c80() = default;
Obj661c80::Obj661c80() = default;
