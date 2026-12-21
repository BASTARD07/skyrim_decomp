// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// NiPoint3, NiPoint3::IsOk: CRASHLOGGER_PDB(59818@2026.10.24)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xedbd10 NiPoint3::IsOk
#include "NiPoint3_edbd10.h"

#include <cfloat>

// Check that each vector component is finite, not NaN, and not the sentinel value.
bool NiPoint3::IsOk() const
{
    if (x == FLT_MAX || _isnan(x) || !_finite(x)) {
        return false;
    }
    if (y == FLT_MAX || _isnan(y) || !_finite(y)) {
        return false;
    }
    if (z == FLT_MAX || _isnan(z) || !_finite(z)) {
        return false;
    }
    return true;
}
