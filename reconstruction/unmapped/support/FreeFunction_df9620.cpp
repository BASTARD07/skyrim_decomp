// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0xdf9620 Functiondf9620
#include "FreeFunction_df9620.h"

// Returns the inner node when the flag is not negative and its marker is clear.
void* Functiondf9620(TinyLeafObjdf9620* self, std::int8_t flag)
{
    void* result = nullptr;
    if (flag >= 0)
    {
        TinyLeafInnerdf9620* inner = self->field_10;
        TinyLeafNodedf9620* node = inner->field_20;
        if (node != nullptr && node->field_18 == 0)
            result = node;
    }
    return result;
}
