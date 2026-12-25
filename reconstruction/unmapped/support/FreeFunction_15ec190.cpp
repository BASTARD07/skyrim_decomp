// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15ec190 Function15ec190
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none.
#include "FreeFunction_15ec190.h"

// Updates target transition fields in a_obj when the selected threshold differs from field78.
void Function15ec190(Obj15ec190* a_obj, bool a_useAlt)
{
    float rate = g_default15ec190;
    const float target = a_useAlt ? g_alt15ec190 : rate;
    if (target != a_obj->field78) {
        const float current = a_obj->field70;
        float next;
        if (current == target) {
            rate = 0.0f;
            next = target;
        } else {
            next = current;
        }
        a_obj->field70 = next;
        a_obj->field84 = 0;
        a_obj->field88 = 0;
        a_obj->field74 = current;
        a_obj->field78 = target;
        a_obj->field80 = rate;
        a_obj->field7C = 1;
    }
}
