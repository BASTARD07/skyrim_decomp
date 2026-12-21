// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcd58d0 Functioncd58d0
// Adapted bodies: none
#include "FreeFunction_cd58d0.h"

void Functioncd58d0(Objcd58d0* a_self)
{
    if (a_self->callback) {
        a_self->callback(a_self->ctx, a_self->arg60);
        a_self->ctx = nullptr;
        a_self->callback = nullptr;
    }
}
