// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0xc8c800 Functionc8c800
#include "FreeFunction_c8c800.h"

// Selects between the alternate handler and the embedded object.
void Functionc8c800(TinyLeafObjc8c800* self, float f0, float f1, void* arg)
{
    if (self->field_98 != 0)
    {
        FunctionTinycc3300(self, f0, f1, arg);
        return;
    }
    FunctionTinyc9cf10(&self->sub_40, f0, f1, arg);
}
