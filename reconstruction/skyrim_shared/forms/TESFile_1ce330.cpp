// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1ce330 TESFile::Function1ce330
// Adapted bodies: none
#include "TESFile_1ce330.h"

extern const std::uint32_t g_seekOrigin;

bool TESFile::Function1ce330(const void* header, std::int32_t offset)
{
    if (!header) {
        return false;
    }
    file->seek(offset, g_seekOrigin);
    std::uint32_t position = file->auxTrueFilePos;
    if (position == 0xFFFFFFFFu) {
        position = file->trueFilePos;
    }
    fileOffset = position;
    if (position == 0xFFFFFFFFu) {
        return false;
    }
    if (Function1cfe50(header, 0x18)) {
        return false;
    }
    return true;
}
