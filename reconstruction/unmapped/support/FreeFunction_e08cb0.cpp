// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe08cb0 Functione08cb0
// Adapted bodies: none
#include "FreeFunction_e08cb0.h"

// Returns true if the 2D point lies inclusively within the rectangle bounds.
bool Functione08cb0(const RectE08cb0* rect, const PointE08cb0* pt)
{
    return pt->x <= rect->maxX28 &&
           pt->x >= rect->minX20 &&
           pt->y <= rect->maxY2C &&
           pt->y >= rect->minY24;
}
