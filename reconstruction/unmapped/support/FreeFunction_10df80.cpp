// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x10df80 Function10df80
#include "FreeFunction_10df80.h"

// Calls the first helper and forwards the object to the second inside a noexcept boundary.
// noexcept: the target's exception data marks the call boundary with a terminate state.
void Function10df80(TinyLeafObj10df80* self) noexcept
{
    FunctionTiny10E050(self, true);
    FunctionTinyCE0CA0(&self->field_18);
}
