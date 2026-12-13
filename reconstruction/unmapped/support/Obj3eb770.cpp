// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AttackAnimationArrayMap, dtor_deleting, dtor, deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address AttackAnimationArrayMap::dtor_deleting; the placeholder class models the allocation size and the fields this function touches.
// Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x3eb770 Obj3eb770::~Obj3eb770
// CI hash: 0x3eb770 ??_GObj3eb770@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Obj3eb770.h"

// Defined so the compiler emits the vtable and scalar deleting destructor.
Obj3eb770::Obj3eb770() = default;
