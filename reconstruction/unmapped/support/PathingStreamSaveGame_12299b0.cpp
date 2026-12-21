// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12299b0 PathingStreamSaveGame::sub_141114600
// Adapted bodies: none
#include "PathingStreamSaveGame_12299b0.h"

// Writes the point count, each 3D point's components in order, and the trailing 32-bit field.
void PathingStreamSaveGame::sub_141114600(const PathPointData* a_data)
{
    const std::uint32_t count = a_data->pointCount;
    WriteUInt32(count);
    for (std::uint32_t i = 0; i < count; ++i)
    {
        const PathPoint3& pt = a_data->points[i];
        WriteFloat(pt.x);
        WriteFloat(pt.y);
        WriteFloat(pt.z);
    }
    WriteUInt32(a_data->trailingValue);
}
