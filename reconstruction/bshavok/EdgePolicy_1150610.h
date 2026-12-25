// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// EdgePolicy_1150610::RestoreEdgeData, triangle, index, vertices, next, prev, links, hasData, data, twin, value, GetLinkValue, IsNaked, GetLink: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// MeshEdge_1150610, MeshTriangle_1150610, EdgeData_1150610, EdgeDataValue_1150610, EdgeMesh_1150610, SetEdgeData, a_mesh, a_edge, a_values,a_data, i: GUESS(low); the data on both sides of an edge that is put back
// EdgePolicy_1150610, first, second, third, fourth: GUESS(low); the owner of the function and the parts of the data
#pragma once

#include <cstdint>

struct MeshTriangle_1150610;

// An edge: a triangle and which of its sides it is.
struct MeshEdge_1150610 {
    std::uintptr_t GetLinkValue() const;
    bool IsNaked() const;
    MeshEdge_1150610 GetLink() const;

    MeshTriangle_1150610* triangle;  // 00
    std::int32_t index;              // 08
};

// A triangle with the edges it is joined to. The lowest two bits of a link are the side of the other triangle.
struct MeshTriangle_1150610 {
    void* vertices[3];           // 00
    MeshTriangle_1150610* next;  // 18
    MeshTriangle_1150610* prev;  // 20
    std::uintptr_t links[3];     // 28
};

// Returns the link of the edge.
inline std::uintptr_t MeshEdge_1150610::GetLinkValue() const
{
    return triangle->links[index];
}

// Tells if there is no triangle on the other side.
inline bool MeshEdge_1150610::IsNaked() const
{
    return (GetLinkValue() & ~static_cast<std::uintptr_t>(3)) == 0;
}

// Returns the same edge seen from the other side.
inline MeshEdge_1150610 MeshEdge_1150610::GetLink() const
{
    const std::uintptr_t value = GetLinkValue();
    MeshEdge_1150610 twin;
    twin.index = static_cast<std::int32_t>(value & 3);
    twin.triangle = reinterpret_cast<MeshTriangle_1150610*>(value & ~static_cast<std::uintptr_t>(3));
    return twin;
}

// What is known about a side of an edge.
struct EdgeData_1150610 {
    std::uint64_t first;   // 00
    std::uint64_t second;  // 08
    std::uint64_t third;   // 10
    std::uint64_t fourth;  // 18
};

// The data of a side, if there was any.
struct EdgeDataValue_1150610 {
    bool hasData;           // 00
    EdgeData_1150610 data;  // 08
};

// The mesh the edges are of.
// No data members: partial view of the mesh.
struct EdgeMesh_1150610 {
    void SetEdgeData(const MeshEdge_1150610& a_edge, const EdgeData_1150610& a_data);  // callee at 0x1159270
};

// What the data is kept with.
// No data members: partial view of the policy.
struct EdgePolicy_1150610 {
    void RestoreEdgeData(EdgeMesh_1150610& a_mesh, MeshEdge_1150610 a_edge, const EdgeDataValue_1150610 (&a_values)[2]);  // compared: 0x1150610
};
