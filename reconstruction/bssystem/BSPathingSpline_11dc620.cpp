// Source exposure: mixed (community headers, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11dc620 BSPathingSpline::BSPathingSpline
// Adapted bodies: none
#include "BSPathingSpline_11dc620.h"

// Constructs a BSPathingSpline with zero-initialized control points and maximum sentinel length.
BSPathingSpline::BSPathingSpline() :
    point00(),
    point0C(),
    point18(),
    point24(),
    point30(),
    length(FLT_MAX)
{
}
