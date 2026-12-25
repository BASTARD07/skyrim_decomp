// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15c4f70 Function15c4f70
// Adapted bodies: none.
#include "FreeFunction_15c4f70.h"

// Computes clamped dimensions in a_out from a_target->subB0, clears a_target->flag59, and returns a_out.
Rect15c4f70* Function15c4f70(const ObjA15c4f70* a_src, Rect15c4f70* a_out, ObjB15c4f70* a_target)
{
    Sub15c4f70* sub = a_target->subB0;
    float sw = sub->f08;
    float sh = sub->f0C;
    a_out->x = 0.0f;
    a_out->y = 0.0f;
    a_out->w = 0.0f;
    float w;
    float h;
    if (a_src->flag9E == 0)
    {
        w = 3240.0f;
        h = (w / sw) * sh;
        if (h > 1860.0f)
        {
            h = 1860.0f;
            w = (h / sh) * sw;
        }
    }
    else
    {
        h = 1990.2667236328125f;
        w = 3540.0f;
    }
    a_out->w = w;
    a_target->flag59 = 0;
    a_out->h = h;
    return a_out;
}
