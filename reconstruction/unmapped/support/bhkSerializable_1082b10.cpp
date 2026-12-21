// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1082b10 bhkSerializable::Unk_2D
// Adapted bodies: none
#include "bhkSerializable_1082b10.h"

// Writes the serialized buffer from slot 0x2F using the size from slot 0x2C into a_stream->buffer.
std::uint32_t bhkSerializable::Unk_2D(NiStream& a_stream)
{
    std::uint32_t outSize;
    const void* data = Unk_2F(&outSize);
    const std::uint32_t size = Unk_2C();
    StreamWriter1082b10* writer = a_stream.buffer;
    writer->bytesWritten += writer->writeFn(writer, data, size, 0, 0);
    return size;
}
