// Source exposure: mixed (pinned image listing and project declarations).
// Code origin: original reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Obje82a50, Functione82a50, radius, out, start, end, length, cap, dx, dy, tx, ty, angle, step, sweep, count, i, x, y: GUESS(low) STANDIN; line endings with square or round caps
// Vertex_e25f90, Tessellator_e25f90, PagedVertexArray_e25f90, Path_e25f90 and members: from FreeFunction_e25f90.h.
// cos, sin, atan2, acos: OBSERVED; math imports
#pragma once
#include "FreeFunction_e25f90.h"
#include <cmath>

struct Obje82a50
{
    float unk00;
    float radius; // 04

    void Functione82a50(Tessellator_e25f90& out, const Vertex_e25f90& start, const Vertex_e25f90& end, float length, unsigned cap) const;
};
