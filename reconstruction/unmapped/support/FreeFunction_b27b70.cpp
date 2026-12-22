// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0xb27b70 Functionb27b70
#include "FreeFunction_b27b70.h"

// Clears two fields, stores the pointer and tag.
void Functionb27b70(TinyLeafObjb27b70* self, void* value, std::uint16_t tag)
{
    self->field_58 = nullptr;
    self->field_60 = nullptr;
    self->field_68 = value;
    self->field_70 = tag;
}
