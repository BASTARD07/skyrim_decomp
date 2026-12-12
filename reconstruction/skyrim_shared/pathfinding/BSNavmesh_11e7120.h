// Source exposure: mixed (community declarations and pinned image).
// Code origin: original reconstruction using the existing navigation grid declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmesh, BSNavmeshGrid, NiPoint3, meshGrid, gridSize, columnSectionLen, rowSectionLen, gridBoundsMin, x, y: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetGridCellIndex, NavmeshClampGridIndex: GUESS(low); from clamping each coordinate before row-major indexing.
#pragma once

#include "BSNavmesh_11e22c0.h"

namespace
{
    // Clamp a cell coordinate to the last valid index before checking the lower bound.
    inline int NavmeshClampGridIndex(int index, int last)
    {
        if (index > last) {
            return last;
        }
        return index < 0 ? 0 : index;
    }
}
