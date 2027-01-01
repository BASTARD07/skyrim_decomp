// Source exposure: mixed (the pinned image listing; through the included header, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovieListener_deba60, Functiondeba60, fileName, unk00, a_fileURL: GUESS(low); a view of its own, because GFxMovieRoot_d52090.h, which calls this function on its MovieListener_d52090, cannot be included together with GString
// GString: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GString_cff530.h"

// Something of a movie that is told the address of the movie file and keeps its file name.
class MovieListener_deba60
{
public:
    void Functiondeba60(const char* a_fileURL);  // compared: 0xdeba60

    std::uint8_t unk00[0xA0];  // 00
    GString      fileName;     // A0
};
static_assert(offsetof(MovieListener_deba60, fileName) == 0xA0, "MovieListener_deba60::fileName offset");
