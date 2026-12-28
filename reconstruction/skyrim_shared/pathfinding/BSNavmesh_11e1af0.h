// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; sibling sources through the included array header).
// Code origin: original reconstruction from the pinned image listing; the grid layout and the index clamp follow the merged BSNavmesh_11e71f0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmesh, BSNavmeshGrid, BSNavmeshTriangle, BSNavmeshVertex: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views
// BSNavmesh::vertices, BSNavmesh::triangles, BSNavmesh::meshGrid, BSNavmeshTriangle::vertices, BSNavmeshTriangle::triangles, BSNavmeshTriangle::triangleFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// gridSize, columnSectionLen, rowSectionLen, gridBoundsMin, gridBoundsMax, gridData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmesh::QNavmeshID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIntrusiveRefCounted: from the included header, labelled there
// BSNavmesh::AddTrianglesToGrid, a_first, a_last, BSNavmesh::unk40, x, y, z: GUESS(low)
// BSNavmeshGrid::GetCell, BSNavmeshGrid::QCell, BSNavmeshGrid::ClampIndex, a_x, a_y, a_column, a_row, a_index, a_last, offsetX, offsetY, column, row, columnIndex, last: GUESS(low)
// AutoMemContext, BSTArray, BSTArrayHeapAllocator: from the included headers, labelled there
// Adapted bodies: none in this file
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_ce0a20.h"
#include "generated/crashlogger_pdb/types/BSIntrusiveRefCounted.h"

// A corner of the navigation mesh.
struct BSNavmeshVertex
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(BSNavmeshVertex) == 0xC, "BSNavmeshVertex size");

// One triangle entry in a navigation mesh.
struct BSNavmeshTriangle
{
    std::uint16_t vertices[3];    // 00
    std::uint16_t triangles[3];   // 06
    std::uint32_t triangleFlags;  // 0C
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

// Sorts the triangles of a mesh into the squares of a grid.
class BSNavmeshGrid
{
public:
    // Gives the column and row of the square nearest to a place.
    void GetCell(float a_x, float a_y, std::uint32_t& a_column, std::uint32_t& a_row) const
    {
        const float offsetX = a_x - gridBoundsMin.x;
        const float offsetY = a_y - gridBoundsMin.y;
        const float column = 1.0f / columnSectionLen * offsetX;
        const float row = 1.0f / rowSectionLen * offsetY;
        const int columnIndex = static_cast<int>(floorf(column));
        const int last = static_cast<int>(gridSize) - 1;
        a_column = ClampIndex(columnIndex, last);
        a_row = ClampIndex(static_cast<int>(floorf(row)), last);
    }

    // The triangles of one square.
    BSTArray<std::uint16_t, BSTArrayHeapAllocator>* QCell(std::uint32_t a_column, std::uint32_t a_row) const
    {
        return &gridData[a_row * gridSize + a_column];
    }

    std::uint32_t                                   gridSize;          // 00
    float                                           columnSectionLen;  // 04
    float                                           rowSectionLen;     // 08
    BSNavmeshVertex                                 gridBoundsMin;     // 0C
    BSNavmeshVertex                                 gridBoundsMax;     // 18
    BSTArray<std::uint16_t, BSTArrayHeapAllocator>* gridData;          // 28

private:
    static int ClampIndex(int a_index, int a_last)
    {
        if (a_index > a_last) {
            return a_last;
        }
        return a_index < 0 ? 0 : a_index;
    }
};
static_assert(sizeof(BSNavmeshGrid) == 0x30, "BSNavmeshGrid size");

// A navigation mesh, up to its grid.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();                    // 00
    virtual std::uint32_t QNavmeshID() = 0;  // 01

    // Lists the triangles from a_first to a_last, both included, in every grid square that their bounds touch.
    bool AddTrianglesToGrid(std::uint16_t a_first, std::uint16_t a_last);  // compared: 0x11e1af0

    BSTArray<BSNavmeshVertex, BSTArrayHeapAllocator>   vertices;   // 10
    BSTArray<BSNavmeshTriangle, BSTArrayHeapAllocator> triangles;  // 28
    std::uint64_t                                      unk40[12];  // 40
    BSNavmeshGrid                                      meshGrid;   // A0
};
static_assert(offsetof(BSNavmesh, vertices) == 0x10, "BSNavmesh::vertices offset");
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "BSNavmesh::triangles offset");
static_assert(offsetof(BSNavmesh, meshGrid) == 0xA0, "BSNavmesh::meshGrid offset");
