// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0xb70060 Functionb70060
#include "FreeFunction_b70060.h"

// Forwards the optional object with a zero flag and value.
void Functionb70060(void* self, void* unused, void* object, std::int32_t value)
{
    (void)self;
    (void)unused;
    if (object != nullptr)
        FunctionTinyaa5f90(object, 0, value);
}
