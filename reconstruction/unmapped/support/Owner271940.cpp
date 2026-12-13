// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESLevCharacter, dtor_deleting, dtor, deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address TESLevCharacter::dtor_deleting; the placeholder class models the 0x90-byte allocated object
// and its three polymorphic base subobjects.
// 0x271940 Owner271940::~Owner271940
// CI hash: 0x271940 ??_GOwner271940@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Owner271940.h"

// Defined so the compiler emits the vtable and scalar deleting destructor.
Owner271940::~Owner271940()
{
}
