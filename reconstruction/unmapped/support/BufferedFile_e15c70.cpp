// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written by hand from the pinned image listing; no upstream body adapted.
// SPDX-License-Identifier: CC0-1.0
// 0xe15c70 BufferedFile::LGetLength
#include "BufferedFile_e15c70.h"

// BufferedFile::LGetLength: GUESS(low); returns the file length, raised by the buffered tail when it is in mode 2.
std::int64_t BufferedFile::LGetLength()
{
    std::int64_t length = source10->Slot07();
    if (length != -1 && mode20 == 2) {
        std::int64_t position = source10->Slot05();
        position += adjust24;
        if (position > length) {
            length = position;
        }
    }
    return length;
}
