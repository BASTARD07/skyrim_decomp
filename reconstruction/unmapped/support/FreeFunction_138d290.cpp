// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing; the merged headers Callback.h, Object1421560.h and FreeFunction_14261c0.h, which state their own sources).
// Code origin: original reconstruction written from the pinned image listing; callback and composite layouts follow Callback.h and Object1421560.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x138d290 Function138d290
// Adapted bodies: none
#include "FreeFunction_138d290.h"

// Allocates a RequestObj138d290 and constructs it with a temporary callback wrapping the moved closure.
RequestObj138d290* Function138d290(void* a_arg0, void* const* a_arg1, void* a_arg2, Closure138d290&& a_closure)
{
    void* const memory = gGlobalAllocFn(sizeof(RequestObj138d290));
    return new (memory) RequestObj138d290(a_arg0, *a_arg1, a_arg2, MoveCallback138d290(std::move(a_closure)));
}
