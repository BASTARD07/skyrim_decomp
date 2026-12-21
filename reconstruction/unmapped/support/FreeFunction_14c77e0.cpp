// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x14c77e0 Function14c77e0
#include "FreeFunction_14c77e0.h"

// Clears a tag bit and forwards the trailing value when the kind matches.
void Function14c77e0(TinyLeafObj14c77e0* self)
{
    if (self->field_0 == 1)
    {
        self->field_8 &= ~static_cast<std::uint64_t>(1);
        FunctionTiny383b70(reinterpret_cast<char*>(self) + 8);
    }
}
