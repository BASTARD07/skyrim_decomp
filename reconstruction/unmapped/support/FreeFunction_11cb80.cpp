// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11cb80 Function11cb80
// Adapted bodies: none.
#include "FreeFunction_11cb80.h"

// Appends a_src into a_obj in place when capacity remains, or delegates growth insertion to Helper_11de30.
void Function11cb80(Obj11cb80* a_obj, const Elem11cb80* a_src)
{
    Elem11cb80* last = a_obj->last08;
    if (a_obj->end10 != last) {
        Helper_11e4b0(last, a_src);
        a_obj->last08 += 1;
        return;
    }
    Helper_11de30(a_obj, last, a_src);
}
