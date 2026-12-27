// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: written from the pinned image listing; the texts are from RecordText1263460.h, which follows the merged unmapped/support/FreeFunction_13ecab0.h
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: Function1263680 follows Function1263540 of the merged TextRecord1263460.cpp.
// 0x1263680 Function1263680
// CI hash: 0x1263680 ?Function1263680@@YAPEAURecord1263680@@PEAXAEBU1@@Z
#include "Record1263680.h"

#include <new>

// Makes a copy of a record in the memory it is given.
Record1263680* Function1263680(void* a_memory, const Record1263680& a_source)
{
    return new (a_memory) Record1263680(a_source);
}
