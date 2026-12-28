// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8c9a50: GUESS(low) STANDIN
// 0x8c9a50 Function8c9a50
#include "FreeFunction_8c9a50.h"

// Saves the handle, point array count and elements, and trailing 3D position into the save-game buffer.
void Function8c9a50(const PathData_8c9a50* a_data, BGSSaveGameBuffer_8c9a50* a_buf)
{
    const std::uint32_t handle = a_data->handle00;
    a_buf->SaveHandle(&handle, 0);
    const PointArray_8c9a50* const points = &a_data->points10;
    const std::uint32_t count = points ? a_data->points10.size10 : 0;
    a_buf->SaveCount(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        a_buf->SaveDataEndian(&points->data00[i], sizeof(Point3_8c9a50), sizeof(float), 0);
    }
    a_buf->SaveDataEndian(&a_data->endPos28, sizeof(Point3_8c9a50), sizeof(float), 0);
}
