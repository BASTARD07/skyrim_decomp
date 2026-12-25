// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers and sibling symbol-file names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x226fa0 GridCellArray::GridCellArray
// CI hash: 0x226fa0 ??0GridCellArray@@QEAA@XZ
// Adapted bodies: none
#include "GridCellArray_226fa0.h"

#include <cstring>

GridCellArray::GridCellArray()
{
    length = ValidGridsToLoad();
    cells = new TESObjectCELL*[g_gridsToLoad2079eb0 * g_gridsToLoad2079eb0];
    memset(cells, 0, sizeof(TESObjectCELL*) * length * length);
    position.x = 0.0f;
    position.y = 0.0f;
    position.z = 0.0f;
    land3DAttached = false;
}
