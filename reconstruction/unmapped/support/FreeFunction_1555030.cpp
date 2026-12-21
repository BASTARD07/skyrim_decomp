// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1555030 Function1555030
// Adapted bodies: none
#include "FreeFunction_1555030.h"

// Reads the width and height from the render target table when no texture pointer is attached.
void Function1555030(const TextureSlot1555030* a_self, std::int32_t* a_width, std::int32_t* a_height)
{
    if (a_self->ptr != nullptr) {
        return;
    }

    if (a_self->slot08 >= 0) {
        *a_width = g_renderTargetTable.primary[a_self->slot08].width;
        *a_height = g_renderTargetTable.primary[a_self->slot08].height;
    } else if (a_self->renderTargetId >= 0) {
        *a_width = g_renderTargetTable.secondary[a_self->renderTargetId].width;
        *a_height = g_renderTargetTable.secondary[a_self->renderTargetId].height;
    }
}
