// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xeb9c40 ArchiveFile::Functioneb9c40
// Adapted bodies: none
#include "ArchiveFile_eb9c40.h"

std::int32_t ArchiveFile::Functioneb9c40(void* a_buffer)
{
    if (stream) {
        EnterCriticalSection(&stream->lock);
    }
    std::uint32_t offset = unk188 + (unk58 == 0xFFFFFFFFu ? position : unk58);
    std::uint32_t streamOffset = stream->unk58 == 0xFFFFFFFFu ? stream->position : stream->unk58;
    if (streamOffset != offset) {
        stream->SeekTo(offset, 0);
    }
    const std::int32_t read = stream->ReadRaw(a_buffer, fileSize);
    position += static_cast<std::uint32_t>(read);
    if (stream) {
        LeaveCriticalSection(&stream->lock);
    }
    return read;
}
