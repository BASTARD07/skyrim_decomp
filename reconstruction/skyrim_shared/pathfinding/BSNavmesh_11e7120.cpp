// Source exposure: mixed (community declarations and pinned image).
// Code origin: original reconstruction using the existing navigation grid declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmesh, BSNavmeshGrid, NiPoint3, meshGrid, gridSize, columnSectionLen, rowSectionLen, gridBoundsMin, x, y: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetGridCellIndex: GUESS(low); from clamping each coordinate before row-major indexing.
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// Cookbook: 0x11e7120 48
// 0x11e7120 BSNavmesh::GetGridCellIndex
#include "BSNavmesh_11e7120.h"

#include <cmath>

// Map a position to the row-major index of its clamped grid cell.
int BSNavmesh::GetGridCellIndex(const NiPoint3& point) const
{
    const auto clampIndex = [](int index, int last) {
        if (index > last) {
            return last;
        }
        return index < 0 ? 0 : index;
    };

    const float column = (point.x - meshGrid.gridBoundsMin.x) / meshGrid.columnSectionLen;
    const float row = (point.y - meshGrid.gridBoundsMin.y) / meshGrid.rowSectionLen;
    const int columnIndex = static_cast<int>(floorf(column));
    const int last = static_cast<int>(meshGrid.gridSize) - 1;
    const int x = clampIndex(columnIndex, last);
    const int y = clampIndex(static_cast<int>(floorf(row)), last);
    return x + y * meshGrid.gridSize;
}
