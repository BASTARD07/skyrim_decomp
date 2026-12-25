// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15e7420 Function15e7420
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none.
#include "FreeFunction_15e7420.h"

// Copies a_in into a_out and subtracts the coordinates of each node in the parent chain starting at a_node->parent.
Point15e7420* Function15e7420(const Node15e7420* a_node, Point15e7420* a_out, const Point15e7420* a_in)
{
    const float initY = a_in->y;
    a_out->x = a_in->x;
    float y = initY;
    const Node15e7420* cur = a_node->parent;
    a_out->y = y;
    if (cur != nullptr) {
        do {
            const float x = a_out->x - cur->x;
            y -= cur->y;
            cur = cur->parent;
            a_out->x = x;
        } while (cur != nullptr);
        a_out->y = y;
    }
    return a_out;
}
