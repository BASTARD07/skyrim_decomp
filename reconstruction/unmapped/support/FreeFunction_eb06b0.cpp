// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeb06b0 Functioneb06b0
// Adapted bodies: none
#include "FreeFunction_eb06b0.h"

// Zero-initializes the leading fields, initializes the embedded critical section, and returns a_self.
Obj_eb06b0* Functioneb06b0(Obj_eb06b0* a_self)
{
    a_self->field00 = nullptr;
    a_self->flag08 = 0;
    a_self->field10 = nullptr;
    a_self->field18 = nullptr;
    a_self->field20 = nullptr;
    a_self->field28 = nullptr;
    a_self->field30 = nullptr;
    a_self->field38 = nullptr;
    InitializeCriticalSection(&a_self->lock);
    return a_self;
}
