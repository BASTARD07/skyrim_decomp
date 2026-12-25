// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: EdgePolicy_1150610::RestoreEdgeData.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1150610 EdgePolicy_1150610::RestoreEdgeData
// CI hash: 0x1150610 ?RestoreEdgeData@EdgePolicy_1150610@@QEAAXAEAUEdgeMesh_1150610@@UMeshEdge_1150610@@AEAY01$$CBUEdgeDataValue_1150610@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141950000_e_o2.cpp:75
// Adapted bodies: EdgePolicy_1150610::RestoreEdgeData.
#include "EdgePolicy_1150610.h"

// Puts the data back on both sides of an edge; an edge without a neighbour has one side.
void EdgePolicy_1150610::RestoreEdgeData(EdgeMesh_1150610& a_mesh, MeshEdge_1150610 a_edge, const EdgeDataValue_1150610 (&a_values)[2])
{
    for (int i = 0; i < 2; ++i) {
        if (a_values[i].hasData) {
            a_mesh.SetEdgeData(a_edge, a_values[i].data);
        }
        if (a_edge.IsNaked()) {
            break;
        }
        a_edge = a_edge.GetLink();
    }
}
