// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0xb86b30 Functionb86b30
#include "FreeFunction_b86b30.h"

// Converts the signed fixed-point word to a float bit pattern.
float Functionb86b30(TinyLeafObjb86b30* self)
{
    std::int32_t value = static_cast<std::int32_t>(self->field_0) << 16;
    float result;
    std::memcpy(&result, &value, sizeof(result));
    return result;
}
