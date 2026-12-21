// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x148e1a0 Object::Dtor
// CI hash: 0x148e1a0 ??1Object@@QEAA@XZ
// Adapted bodies: none
#include "Object_148e1a0.h"

// Destroys constructed script variables, releases the tagged external refcount, and cleans up members.
Object::~Object()
{
    if ((flags & 1u) != 0) {
        const std::uint32_t numVars = typeInfo.ptr->GetTotalNumVariables();
        for (std::uint32_t i = 0; i < numVars; ++i) {
            reinterpret_cast<ScriptVariable*>(variableData)[i].~ScriptVariable();
        }
        flags &= ~3u;
    }

    if (auto* ref = reinterpret_cast<long*>(taggedRef & ~static_cast<std::uintptr_t>(1))) {
        // Atomically decrement external reference count stored in tagged pointer.
        _InterlockedDecrement(ref);
    }
}
