// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x43d3b0 Function43d3b0
// Adapted bodies: none.
#include "FreeFunction_43d3b0.h"

// Maps selector values 1 through 7 to reordered indices, returning -1 otherwise.
std::int32_t Function43d3b0(std::int32_t a_value)
{
    std::int32_t result = -1;
    switch (a_value)
    {
    case 1:
        result = 0;
        break;
    case 2:
        result = 6;
        break;
    case 3:
        result = 1;
        break;
    case 5:
        result = 2;
        break;
    case 4:
        result = 3;
        break;
    case 6:
        result = 4;
        break;
    case 7:
        result = 5;
        break;
    default:
        break;
    }
    return result;
}
