// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14e2f40 Object::Object
// CI hash: 0x14e2f40 ??0Object@@QEAA@XZ
// Adapted bodies: none.
#include "Object_14e2f40.h"

// Initialize the names and collection storage for a disabled object with no parent.
Object::Object() :
    parent(nullptr),
    enabled(false),
    label(ObjectDefaultName()),
    flags(0),
    version(0)
{}
