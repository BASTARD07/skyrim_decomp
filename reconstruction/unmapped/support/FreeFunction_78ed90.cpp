// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x78ed90 Function78ed90
// CI hash: 0x78ed90 ?Function78ed90@@YAXPEAVObject78ed90@@PEAULoadBuffer78ed90@@@Z
// Adapted bodies: none.
#include "FreeFunction_78ed90.h"

// Loads the three 32-bit fields of record from the buffer in offset order.
void Function78ed90(Object78ed90* record, LoadBuffer78ed90* buffer)
{
    buffer->LoadDataEndian(&record->first, 4, 4);
    buffer->LoadDataEndian(&record->third, 4, 4);
    buffer->LoadDataEndian(&record->second, 4, 4);
}
