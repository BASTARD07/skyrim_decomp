// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd5de10 GFxSprite::Functiond5de10
// Adapted bodies: none
#include "GFxSprite_d5de10.h"

// Hands the sprite's AS environment to the movie-clip object unless the sprite is hidden.
bool GFxSprite::Functiond5de10(GASMovieClipObject* a_object)
{
    const bool hidden = ((unk96 >> 4) & 1) != 0;
    if (!hidden) {
        a_object->SetEnvironment(GetEnvironment());
        return true;
    }
    return false;
}
