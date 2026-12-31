// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8e5ef0 Function8e5ef0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none.
#include "FreeFunction_8e5ef0.h"

// Saves base state, pathing request, three pathing arrays, and trailing flags to the save game buffer.
void Function8e5ef0(Obj_8e5ef0* a_self, BGSSaveGameBuffer_8e5ef0* a_buffer)
{
    SaveBase_854f80(a_self, a_buffer);

    PathingStreamSaveGame_8e5ef0 stream(a_buffer);
    const PathPtr_8e5ef0 request(a_self->pathRequest58);
    WriteRequest_8e5ef0(stream, request);

    // NOTE: original checks the array pointer even though the array is a direct member.
    const std::uint32_t segmentCount = a_self->GetSegments() ? a_self->segments10.size10 : 0u;
    SaveCount_639cd0(a_buffer, segmentCount);
    for (std::uint32_t i = 0u; i < segmentCount; ++i) {
        const PathSegment_8e5ef0& seg = a_self->segments10.data00[i];
        WritePoint_8e5ef0(stream, seg.start00);
        WritePoint_8e5ef0(stream, seg.end20);
    }

    const std::uint32_t pointCount = a_self->GetPoints() ? a_self->points28.size10 : 0u;
    SaveCount_639cd0(a_buffer, pointCount);
    for (std::uint32_t i = 0u; i < pointCount; ++i) {
        WritePoint_8e5ef0(stream, a_self->points28.data00[i]);
    }

    const std::uint32_t linkCount = a_self->GetLinks() ? a_self->links40.size10 : 0u;
    SaveCount_639cd0(a_buffer, linkCount);
    for (std::uint32_t i = 0u; i < linkCount; ++i) {
        WriteLink_8e5ef0(stream, a_self->links40.data00[i]);
    }

    a_buffer->SaveDataEndian_639f00(&a_self->flags60, sizeof(a_self->flags60), sizeof(a_self->flags60), 0u);
}
