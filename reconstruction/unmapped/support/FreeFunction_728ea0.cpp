// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x728ea0 Function728ea0
#include "FreeFunction_728ea0.h"

// Writes a table word when the table is present.
void Function728ea0(TinyLeafObj728ea0* self, std::uint32_t index, std::uint16_t value)
{
    TinyLeafInner728ea0* inner = self->field_8;
    if (inner != nullptr)
        inner->values[index] = value;
}
