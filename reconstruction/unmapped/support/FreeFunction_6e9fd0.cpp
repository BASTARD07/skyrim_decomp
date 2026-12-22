// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x6e9fd0 Function6e9fd0
#include "FreeFunction_6e9fd0.h"

// Dispatches to one of two handlers according to the stored pointers.
void Function6e9fd0(TinyLeafObj6e9fd0* self, void* a, void* b, void* c, void* d, bool flag)
{
    if (self->field_10 != nullptr)
    {
        FunctionTiny70ae70(self, a, b, c, d, flag);
        return;
    }
    if (self->field_8 != nullptr)
        FunctionTiny72e2b0(self, a, b, c, d);
}
