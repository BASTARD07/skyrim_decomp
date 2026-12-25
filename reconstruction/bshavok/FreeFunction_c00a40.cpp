// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: WriteVertices_c00a40, WriteIndexedVertices_c00c40.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc00a40 WriteVertices_c00a40
// CI hash: 0xc00a40 ?WriteVertices_c00a40@@YAXAEAUVertexWriter_c00a40@@AEBUVertexList_c00a40@@@Z
// 0xc00c40 WriteIndexedVertices_c00c40
// CI hash: 0xc00c40 ?WriteIndexedVertices_c00c40@@YAXAEAUVertexWriter_c00a40@@AEBUVertexIndexList_c00a40@@PEBUVector4_c00a40@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141fa0000_a_o2.cpp:238
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141fa0000_a_o2.cpp:393
// Adapted bodies: WriteVertices_c00a40, WriteIndexedVertices_c00c40.
// CrashLogger lists 0xc00a40 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "FreeFunction_c00a40.h"

// Writes the positions of all vertices.
void WriteVertices_c00a40(VertexWriter_c00a40& a_writer, const VertexList_c00a40& a_list)
{
    for (int i = 0; i < a_list.count; ++i) {
        PackedVector_c00a40 packed;
        PackVector_c00a40(packed, a_list.vertices[i].position);
        a_writer.WriteHalf(packed.x);
        a_writer.WriteHalf(packed.y);
        a_writer.WriteHalf(packed.z);
    }
}

// Writes the positions that a list of indices selects.
void WriteIndexedVertices_c00c40(VertexWriter_c00a40& a_writer, const VertexIndexList_c00a40& a_list, const Vector4_c00a40* a_vertices)
{
    for (int i = 0; i < a_list.count; ++i) {
        PackedVector_c00a40 packed;
        PackVector_c00a40(packed, a_vertices[a_list.indices[i].index]);
        a_writer.WriteHalf(packed.x);
        a_writer.WriteHalf(packed.y);
        a_writer.WriteHalf(packed.z);
    }
}
