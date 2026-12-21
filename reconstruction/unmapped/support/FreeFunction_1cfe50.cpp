// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1cfe50 Function1cfe50
// Adapted bodies: none
#include "FreeFunction_1cfe50.h"

namespace
{
    constexpr std::uint32_t kShortReadStatus = 10;
}

// Reads a_count bytes from the underlying stream, recording status 10 on a short read or 0 otherwise.
std::uint32_t Function1cfe50(Reader1cfe50* a_reader, void* a_dst, std::uint32_t a_count)
{
    if (a_dst != nullptr)
    {
        std::uint32_t flags = 1;
        Stream1cfe50* stream = a_reader->stream;
        const std::uint32_t read = stream->readFn(stream, a_dst, a_count, &flags, 1);
        stream->bytesRead += read;
        if (read < a_count)
        {
            gOnShortRead1cfe50();
            a_reader->status = kShortReadStatus;
            return kShortReadStatus;
        }
    }
    a_reader->status = 0;
    return 0;
}
