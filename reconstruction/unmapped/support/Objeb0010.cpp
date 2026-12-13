// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiThread, dtor_deleting, dtor, deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address NiThread::dtor_deleting; the placeholder class models the allocation size and the fields this function touches.
// Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xeb0010 Objeb0010::~Objeb0010
// CI hash: 0xeb0010 ??_GObjeb0010@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Objeb0010.h"

// Defined so the compiler emits the vtable and scalar deleting destructor.
Objeb0010::Objeb0010() = default;
