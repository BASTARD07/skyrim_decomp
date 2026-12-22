// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x126e120 Function126e120
#include "FreeFunction_126e120.h"

// Calls the cleanup helper when the flag is set through an inlined noexcept helper.
static __forceinline void CallHelper126e120(TinyLeafObj126e120* self) noexcept
{
    FunctionTiny12725f0(self);
}

void Function126e120(TinyLeafObj126e120* self) noexcept
{
    if (self->field_D8 != 0)
        CallHelper126e120(self);
}
