// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4ee600 BSNavmeshSearchFilters::~BSNavmeshSearchFilters
// CI hash: 0x4ee600 ??1BSNavmeshSearchFilters@@UEAA@XZ
// Adapted bodies: none
#include "BSNavmeshSearchFilters_4ee600.h"

// The class has no destructor of its own; using one here makes the compiler write it into this object. The filters let
// go of the nodes to avoid, the costs, the locks and the meshes, in this order. This helper itself is not in the image.
void DestroyFilters4ee600(BSNavmeshSearchFilters* a_filters)
{
    a_filters->BSNavmeshSearchFilters::~BSNavmeshSearchFilters();
}
