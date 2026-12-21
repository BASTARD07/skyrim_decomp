// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0x1571120 (no upstream body adapted).
// SPDX-License-Identifier: CC0-1.0
// 0x1571120 BSDynamicLines::SaveBinary
// Adapted bodies: none
#include "BSDynamicLines_1571120.h"

void BSDynamicLines::SaveBinary(NiStream& a_stream)
{
    BSGeometry::SaveBinary(a_stream);
    NiBinaryStream* stream = a_stream.stream;
    std::uint32_t componentSize = 4;
    std::uint32_t written = stream->writeFn(stream, &dynamicDataSize, 4, &componentSize, 1);
    stream->position += written;
}
