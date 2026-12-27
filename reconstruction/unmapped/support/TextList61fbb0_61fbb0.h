// Source exposure: mixed (community declarations; the pinned image listing; the included bscore/BSFixedString.h, bscore/BSTArray_301750.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// 0x61fbb0 TextList61fbb0::SaveGame
// BSFixedString, value: from bscore/BSFixedString.h, labelled there
// BSTArray, operator[], _size: from bscore/BSTArray_301750.h, labelled there
// BGSSaveGameBuffer, SaveDataEndian, a_data, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveGameBuffer::WriteTo639990, unk00, BGSSaveGameBuffer::SaveText639b90, TextList61fbb0, TextList61fbb0::SaveGame, texts, GetText, a_elemSize, a_flags, a_text, a_target, a_buf, buffer, count, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray_301750.h"

class BGSSaveGameBuffer
{
public:
    BGSSaveGameBuffer();   // callee at 0x639900
    ~BGSSaveGameBuffer();  // callee at 0x639920

    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_elemSize, std::uint32_t a_flags);  // callee at 0x639f00
    void WriteTo639990(BGSSaveGameBuffer* a_target);                                                                 // callee at 0x639990
    // Presumably writes a text to the save.
    void SaveText639b90(const char* a_text, std::uint32_t a_flags);  // callee at 0x639b90

    std::uint8_t unk00[0x18];  // 00
};

// The characters of a shared text; the included BSFixedString only declares its own reader out of line.
inline const char* GetText(const BSFixedString& a_text)
{
    return a_text.value;
}

// A record of the saved game that holds a list of texts; its class is not known.
class TextList61fbb0
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buf);  // compared: 0x61fbb0

    BSTArray<BSFixedString> texts;  // 00
};
