// Source exposure: mixed (community headers, public Fallout 4 sibling bodies through the point header, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2b3870 TESObjectLAND::Function2b3870
// Adapted bodies: none in this file. The point operations are in gamebryo/nimain/NiPoint3_f274e0.h, credited there.
#include "TESObjectLAND_2b3870.h"

void TESObjectLAND::Function2b3870(int a_quadrant, int a_vertex, NiPoint3* a_out)
{
    if (this->heightmap == nullptr)
    {
        float z = -2048.0f;
        if (this->parent != nullptr && (this->parent->flags & 1) == 0 && this->parent->height != nullptr)
            z = this->parent->height->GetHeight();

        a_out->x = 0.0f;
        a_out->y = 0.0f;
        a_out->z = z;
        return;
    }

    const int quotient = a_vertex / 17;
    const int remainder = a_vertex % 17;

    a_out->x = static_cast<float>(remainder * 128) + g_quadrantOffsetX[a_quadrant];
    a_out->y = static_cast<float>(quotient * 128) + g_quadrantOffsetY[a_quadrant];
    a_out->z = this->heightmap->heights[a_quadrant * 289 + a_vertex];
    a_out->z += this->heightmap->baseHeight;
}
