// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x728e70 Function728e70
#include "FreeFunction_728e70.h"

// Reads a table word, or the sentinel when the table is absent.
std::uint16_t Function728e70(TinyLeafObj728e70* self, std::uint32_t index)
{
    TinyLeafInner728e70* inner = self->field_8;
    if (inner != nullptr)
        return inner->values[index];
    return 0xFFFF;
}
