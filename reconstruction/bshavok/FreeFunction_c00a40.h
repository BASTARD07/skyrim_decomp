// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// WriteVertices_c00a40, WriteIndexedVertices_c00c40, index, indices, count: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Vector4_c00a40, Vertex_c00a40, VertexList_c00a40, VertexIndex_c00a40, VertexIndexList_c00a40, PackedVector_c00a40, VertexWriter_c00a40, WriteHalf, PackVector_c00a40, x, y, z, w, position, unknown10, unknown02, vertices, a_writer, a_list, a_vertices, a_value, a_packed, a_vector, packed: GUESS(low); vertices that are written with 16 bits for a coordinate
#pragma once

#include <cstdint>

// Four coordinates.
struct Vector4_c00a40 {
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

// The coordinates in 16 bits each.
struct PackedVector_c00a40 {
    std::uint16_t x;  // 00
    std::uint16_t y;  // 02
    std::uint16_t z;  // 04
    std::uint16_t w;  // 06
};

// A vertex: its position and four more values.
struct Vertex_c00a40 {
    Vector4_c00a40 position;   // 00
    Vector4_c00a40 unknown10;  // 10
};

// A list of vertices.
struct VertexList_c00a40 {
    Vertex_c00a40* vertices;  // 00
    std::int32_t count;       // 08
};

// Which position a vertex has.
struct VertexIndex_c00a40 {
    std::uint16_t index;      // 00
    std::uint16_t unknown02;  // 02
};

// A list of positions by index.
struct VertexIndexList_c00a40 {
    VertexIndex_c00a40* indices;  // 00
    std::int32_t count;           // 08
};

// Partial view of the writer that takes the coordinates.
// No data members: partial view of the writer.
struct VertexWriter_c00a40 {
    void WriteHalf(const std::uint16_t& a_value);  // callee at 0xc00700
};

void PackVector_c00a40(PackedVector_c00a40& a_packed, const Vector4_c00a40& a_vector);  // callee at 0xc00d00

void WriteVertices_c00a40(VertexWriter_c00a40& a_writer, const VertexList_c00a40& a_list);  // compared: 0xc00a40
void WriteIndexedVertices_c00c40(VertexWriter_c00a40& a_writer, const VertexIndexList_c00a40& a_list, const Vector4_c00a40* a_vertices);  // compared: 0xc00c40
