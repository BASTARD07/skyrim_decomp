// Source exposure: mixed (the pinned image listing; Windows API declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeb9cf0 ArchiveFile::Functioneb9cf0
// Adapted bodies: none
#include "ArchiveFile_eb9cf0.h"

// Locks the stream, seeks it to the archive position when needed, reads the
// requested block and advances the file position by the bytes read.
std::uint32_t ArchiveFile::Functioneb9cf0(void* a_buffer)
{
    if (stream != nullptr) {
        EnterCriticalSection(&stream->lock);
    }
    const std::uint32_t offset = positionOverride == 0xFFFFFFFF ? position : positionOverride;
    const std::uint32_t target = baseOffset + offset;
    const std::uint32_t current = stream->positionOverride == 0xFFFFFFFF ? stream->position : stream->positionOverride;
    if (current != target) {
        stream->seek(target, 0);
    }
    const std::uint32_t read = stream->read(a_buffer, readSize);
    position += read;
    if (stream != nullptr) {
        LeaveCriticalSection(&stream->lock);
    }
    return read;
}
