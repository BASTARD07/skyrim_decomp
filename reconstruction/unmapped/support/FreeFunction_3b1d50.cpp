// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x3b1d50 Function3b1d50
#include "FreeFunction_3b1d50.h"

// Reads the low byte of a 16-bit field.
std::uint32_t Function3b1d50(TinyLeafObject3b1d50* self)
{
    return self->field_18 & 0xFFu;
}
