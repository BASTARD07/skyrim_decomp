// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSFile::FlushBuffer: CRASHLOGGER_PDB(59818@2026.10.24); the PDB class is NiFile
// ArchiveFile, ArchiveFile::position, ArchiveFile::length, ArchiveFile::Functioneb9700: GUESS(low) STANDIN; owner and fields inferred from nearby named functions and body shape
// Adapted bodies: none
// 0xeb9700 ArchiveFile::Functioneb9700
#include "ArchiveFile_eb9700.h"

#include <cmath>

// Reposition the stream (absolute, relative or from end), clamp to the
// stream length, then account for the movement in the buffered byte count
// and flush the buffer when it overflows its fill level.
void ArchiveFile::Functioneb9700(std::int32_t a_offset, std::uint32_t a_whence)
{
    const std::uint32_t oldPosition = position;
    std::uint32_t newPosition;
    switch (a_whence) {
    case 1:
        newPosition = static_cast<std::uint32_t>(a_offset) + position;
        position = newPosition;
        if (newPosition > length) {
            position = length;
            newPosition = length;
        }
        break;
    case 2: {
        std::uint32_t back = static_cast<std::uint32_t>(std::abs(a_offset));
        if (back > length) {
            back = length;
        }
        newPosition = length - back;
        position = newPosition;
        break;
    }
    default:
        newPosition = static_cast<std::uint32_t>(a_offset);
        if (newPosition > length) {
            newPosition = length;
        }
        position = newPosition;
        break;
    }
    bufferUsed28 += newPosition - oldPosition;
    if (bufferUsed28 > bufferFill24) {
        FlushBuffer();
    }
}
