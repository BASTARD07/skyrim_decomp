// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x9513b0 Function9513b0
#include "FreeFunction_9513b0.h"

// Clears one slot of the indexed pointer table while the index is in range.
void Function9513b0(TinyLeafObj9513b0* self, std::int8_t index)
{
    if (index < 0)
        return;
    if (index >= self->field_38)
        return;
    unsigned int slot = static_cast<unsigned int>(index);
    self->field_28[slot] = nullptr;
}
