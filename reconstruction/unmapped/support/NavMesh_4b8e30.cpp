// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4b8e30 NavMesh::Create
// Adapted bodies: none
#include "NavMesh_4b8e30.h"

// Reserves engine heap memory and constructs a default NavMesh form with form type 0x49.
NavMesh* NavMesh::Create()
{
    return new NavMesh();
}
