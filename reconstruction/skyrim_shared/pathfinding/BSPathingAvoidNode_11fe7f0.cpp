// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original; pinned-image listing
// Adapted bodies: none
// BSPathingAvoidNode, BSPathingAvoidNode::Read: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x11fe7f0 BSPathingAvoidNode::Read
#include "BSPathingAvoidNode_11fe7f0.h"

void BSPathingAvoidNode::Read(PathingReadStream* stream)
{
    stream->ReadPoint(&point1);
    stream->ReadPoint(&point2);
    stream->ReadFloat(&radius);
    stream->ReadFloat(&cost);

    std::uint32_t rawType;
    stream->ReadUInt32(&rawType);
    nodeType = rawType;
}
