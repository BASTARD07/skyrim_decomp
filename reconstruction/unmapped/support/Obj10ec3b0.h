// Source exposure: mixed (pinned image and shared headers with community, CrashLogger PDB, symbol map and sibling declarations).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj10ec3b0, Function10ec3b0, sphere, points, count, margin, convert, view, packed, radius, scaled, kScale: GUESS(low) STANDIN; enclosing sphere and optional unit conversion.
// hkSphere, centerAndRadius, hkStridedVertices, FindSphere_1113a30, hkVector4, quad, vertices, numVertices, striding: from FreeFunction_1113a30.h and its includes, labelled there.
#pragma once

#include "bshavok/FreeFunction_1113a30.h"

struct Obj10ec3b0
{
    static void Function10ec3b0(hkSphere& sphere, const float* points, int count, float margin, bool convert);
};
