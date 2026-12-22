// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdf23c0 Functiondf23c0
// Adapted bodies: none
#include "FreeFunction_df23c0.h"

// Cleans up the first node under a_obj->head70 and increments countEC when eligible.
void Functiondf23c0(Objdf23c0* a_obj)
{
    NodeHeaddf23c0* head = &a_obj->head70;
    if (static_cast<void*>(head->next08) != static_cast<void*>(head)) {
        Nodedf23c0* node = a_obj->head70.next08;
        if (node->child20->flag1D == 0u) {
            Cleanupdf23c0(a_obj, node);
            ++a_obj->countEC;
        }
    }
}
