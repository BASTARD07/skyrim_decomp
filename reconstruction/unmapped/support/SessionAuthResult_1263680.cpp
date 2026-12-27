// Source exposure: mixed (CrashLogger PDB names in the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the texts are from RecordText1263460.h, which follows the merged unmapped/support/FreeFunction_13ecab0.h
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: Function1263680 follows Function1263540 of the merged TextRecord1263460.cpp.
// 0x1263680 Function1263680
// CI hash: 0x1263680 ?Function1263680@@YAPEAUSessionAuthResult_1263680@@PEAXAEBU1@@Z
#include "SessionAuthResult_1263680.h"

#include <new>

// Makes a copy of a record in the memory it is given.
SessionAuthResult_1263680* Function1263680(void* a_memory, const SessionAuthResult_1263680& a_source)
{
    return new (a_memory) SessionAuthResult_1263680(a_source);
}
