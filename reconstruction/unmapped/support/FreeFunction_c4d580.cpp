// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0xc4d580 Functionc4d580
#include "FreeFunction_c4d580.h"

// Computes the address of an entry in the derived table.
void* Functionc4d580(TinyLeafObjc4d580* self)
{
    std::uint32_t total = self->field_90 + self->field_80 + self->field_60;
    return reinterpret_cast<void*>(static_cast<std::uintptr_t>(self->field_A0) +
                                   static_cast<std::uintptr_t>(total) * 4 + 0xB0);
}
