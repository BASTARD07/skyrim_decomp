// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdf2210 Functiondf2210
// Adapted bodies: none
#include "FreeFunction_df2210.h"

void Functiondf2210(Objdf2210* a_self, void* a_arg)
{
    Subdf2210* sub = a_self->sub28;
    if (!sub) {
        return;
    }
    sub->arg18 = a_arg;
    sub->self28 = sub;
    sub->handler10->Slot05(&sub->ctx20);
    sub->handler10->Slot06(sub->arg18);
}
