// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x5e50c0 Function5e50c0
// Adapted bodies: none.
#include "FreeFunction_5e50c0.h"

// Compare the two entries by descending score.
int Function5e50c0(const void* left, const void* right)
{
    const float a = score5e50c0(g_context5e50c0, left);
    const float b = score5e50c0(g_context5e50c0, right);
    if (a == b)
        return 0;
    return a < b ? 1 : -1;
}
