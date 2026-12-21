// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0xb7d330 Functionb7d330
#include "FreeFunction_b7d330.h"

// Selects an entry through the byte table and record size.
void* Functionb7d330(TinyLeafObjb7d330* self, std::uint16_t index)
{
    std::uint8_t row = self->field_40[index];
    char* result = self->field_68 + 0x30;
    return result + static_cast<std::uintptr_t>(row) * 0x20;
}
