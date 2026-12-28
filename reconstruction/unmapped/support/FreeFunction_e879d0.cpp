// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe879d0 Functione879d0
// Adapted bodies: none.
#include "FreeFunction_e879d0.h"

// Copies vertices from a_path into a_self's paged vertex buffer, filtering degenerate segments, then finalizes and generates the stroke.
void Functione879d0(Stroker_e879d0* a_self, const PathSlice_e879d0* a_path)
{
    a_self->vertices30.Clear();
    a_self->unk58.Clear();
    a_self->unk78.Clear();

    std::uint32_t i = 0u;
    while (i < a_path->count08) {
        const std::uint32_t  idx = a_path->start0C + i;
        const Point2_e879d0& src = a_path->source00->pages20[idx >> 8][idx & 0xFFu];
        a_self->vertices30.Add(VertexDist_e879d0(src.x, src.y));
        ++i;
    }

    a_self->vertices30.Close_e823a0(false);
    a_self->GenerateStroke_e8b1c0();
}
