// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x15c4f70 Object15c4f70::Function15c4f70
// Adapted bodies: none
#include "Object15c4f70_15c4f70.h"

// Gives the size in which the source of a_target is shown: a fixed size when the flag of this object is set; otherwise
// 3240 wide with the proportions of the source, or 1860 high when that would be higher than 1860. Clears the flag of
// a_target.
Rect15c4f70 Object15c4f70::Function15c4f70(Target15c4f70* a_target)
{
    const float sourceWidth = a_target->source->width;
    const float sourceHeight = a_target->source->height;
    Rect15c4f70 rect;
    float       width;
    float       height;
    if (!flag9E) {
        width = 3240.0f;
        height = width / sourceWidth * sourceHeight;
        if (height > 1860.0f) {
            height = 1860.0f;
            width = height / sourceHeight * sourceWidth;
        }
    } else {
        height = 1990.26672f;
        width = 3540.0f;
    }
    rect.size.width = width;
    a_target->flag59 = false;
    rect.size.height = height;
    return rect;
}
