// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xed1a50 MovementMessageActivateDoor::Func1_v2
// Adapted bodies: none
#include "MovementMessageActivateDoor_ed1a50.h"

// Attempts to open a file by prepending each search prefix, falling back to the bare filename.
std::int32_t MovementMessageActivateDoor::Func1_v2(const char* a_filename, void* a_out)
{
    std::int32_t result = 1;
    char fullPath[260];
    for (std::uint32_t i = 0; i < prefixCount && result != 0; ++i) {
        strcpy_s(fullPath, sizeof(fullPath), prefixes[i]);
        strcat_s(fullPath, sizeof(fullPath), a_filename);
        result = handler->Open(fullPath, a_out);
    }
    if (result != 0) {
        result = handler->Open(a_filename, a_out);
    }
    return result;
}
