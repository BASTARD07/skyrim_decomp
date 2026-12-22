// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x123ca20 Function123ca20
// CI hash: 0x123ca20 ?Function123ca20@@YAHPEBX0@Z
// Adapted bodies: none.
#include "FreeFunction_123ca20.h"

// Compare two values and return the sign of their ordering.
int Function123ca20(const void* left, const void* right)
{
    int result = 0;
    if (Greater_123ca20(left, right))
        return 1;
    if (Less_123ca20(left, right))
        result = -1;
    return result;
}
