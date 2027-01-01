// Source exposure: mixed (the pinned image listing; through the included header, the sources named there).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xdeba60 MovieListener_deba60::Functiondeba60
// CI hash: 0xdeba60 ?Functiondeba60@MovieListener_deba60@@QEAAXPEBD@Z
// kBackslash: GUESS(low)
// Adapted bodies: none
#include "MovieListener_deba60.h"

// Keeps the file name of a movie: the address without all that stands before its last separator.
void MovieListener_deba60::Functiondeba60(const char* a_fileURL)
{
    constexpr char kBackslash = 0x5C;

    fileName = a_fileURL;
    const std::size_t length = fileName.GetLength();
    for (std::size_t fromEnd = 0; fromEnd < length; ++fromEnd) {
        const std::size_t index = length - fromEnd - 1;
        const char        character = fileName.c_str()[index];
        if (character == '/' || character == kBackslash) {
            fileName = fileName.Substring(index + 1, length);
            return;
        }
    }
}
