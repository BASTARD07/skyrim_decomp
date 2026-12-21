// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x91fa20 Function91fa20
// CI hash: 0x91fa20 ?Function91fa20@@YAHPEAPEAUSortItem91fa20@@0@Z
// Adapted bodies: none
#include "FreeFunction_91fa20.h"

// Compares two sort items lexicographically by key name, breaking ties by sortOrder.
int Function91fa20(SortItem91fa20** a_lhs, SortItem91fa20** a_rhs)
{
    SortKey91fa20* const rhsKey = (*a_rhs)->keyObj;
    SortKey91fa20* const lhsKey = (*a_lhs)->keyObj;
    const int cmp = std::strcmp(GetSortName91fa20(lhsKey), GetSortName91fa20(rhsKey));
    if (cmp != 0) {
        return cmp;
    }
    return static_cast<int>((*a_lhs)->sortOrder) - static_cast<int>((*a_rhs)->sortOrder);
}
