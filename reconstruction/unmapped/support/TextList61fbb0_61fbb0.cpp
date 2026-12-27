// Source exposure: mixed (community declarations; the pinned image listing; the included bscore/BSFixedString.h, bscore/BSTArray_301750.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x61fbb0 TextList61fbb0::SaveGame
// CI hash: 0x61fbb0 ?SaveGame@TextList61fbb0@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Labels: in the header of this unit.
#include "TextList61fbb0_61fbb0.h"

// 0x61fbb0
// Writes the count and the texts into a buffer of their own, then that buffer into the saved game.
void TextList61fbb0::SaveGame(BGSSaveGameBuffer* a_buf)
{
    BGSSaveGameBuffer   buffer;
    const std::uint32_t count = texts._size;
    buffer.SaveDataEndian(&count, sizeof(count), sizeof(count), 0);
    for (std::uint32_t i = 0; i < count; ++i) {
        buffer.SaveText639b90(GetText(texts[i]), 0);
    }
    buffer.WriteTo639990(a_buf);
}
