// Source exposure: mixed (CrashLogger PDB type headers; the pinned image listing).
// Code origin: Write and WriteIndices follow the pinned image listing with names from the CrashLogger PDB headers.
// SPDX-License-Identifier: CC0-1.0
// 0x11fdf90 BSNavmeshTriangle::Write
// CI hash: 0x11fdf90 ?Write@BSNavmeshTriangle@@QEBAXPEAVBSPathingStreamWrite@@@Z
// Adapted bodies: none in this file. The water test is credited in BSNavmeshTriangle_11fdf90.h.
// WriteIndices, a_indices, a_stream: GUESS(low)
#include "BSNavmeshTriangle_11fdf90.h"
#include "BSNavmeshTriangleDoorPortal_11ebc40.h"

// Writes three indices in order.
inline void WriteIndices(BSPathingStreamWrite* a_stream, const std::uint16_t (&a_indices)[3])
{
    const std::uint16_t* index = a_indices;
    for (std::int32_t i = 0; i < 3; ++i) {
        a_stream->WriteUInt16(*index++);
    }
}

// Serialises the triangle record.
void BSNavmeshTriangle::Write(BSPathingStreamWrite* a_stream) const
{
    WriteIndices(a_stream, vertices);
    WriteIndices(a_stream, triangles);
    a_stream->WriteUInt32(flags);
}
