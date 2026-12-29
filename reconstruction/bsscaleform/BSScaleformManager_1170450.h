// Source exposure: mixed (community declarations; CrashLogger PDB names; this project's merged units, and through them the sibling sources; the pinned image listing).
// Code origin: adapted in part from the merged unit unmapped/support/FreeFunction_1171ed0; the rest written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScaleformManager, validNameChars: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view
// BSScaleformManager::IsValidName: CRASHLOGGER_PDB(59818@2026.10.24)
// CharacterRange, min, max, CurrentByte, GetLength, HasCharacter, a_text, a_character, a_name: GUESS(low)
// sLanguage, g_languageA1a9acc0, g_languageB1a9acd0, g_rangesA333bc38, g_rangesB333bc60: GUESS(low)
// unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/BSString_60b4f0.h"
#include "bsmain/SettingT.h"
#include "thirdparty/scaleform/FreeFunction_d048a0.h"

// A span of character codes, both ends included.
struct CharacterRange
{
    float min;  // 00
    float max;  // 04
};
static_assert(sizeof(CharacterRange) == 0x8, "CharacterRange size");

extern SettingT<INISettingCollection> sLanguage;  // data at 0x20779e8
extern const char           g_languageA1a9acc0[];   // data at 0x1a9acc0
extern const char           g_languageB1a9acd0[];   // data at 0x1a9acd0
extern const CharacterRange g_rangesA333bc38[4];    // data at 0x333bc38
extern const CharacterRange g_rangesB333bc60[9];    // data at 0x333bc60

// The length the string notes; a text too long to be noted is measured.
inline std::uint32_t GetLength(const BSString& a_text)
{
    return a_text.length == 0xFFFF ? static_cast<std::uint32_t>(std::strlen(a_text.data)) : a_text.length;
}

// The byte a text is at; an absent text counts as ended.
inline int CurrentByte(const char* a_text) { return a_text ? *a_text : 0; }

// Whether the string holds the character of a UTF-8 text.
inline bool HasCharacter(const BSString& a_text, std::uint32_t a_character)
{
    bool          found = false;
    const char*   cursor = a_text.c_str();
    std::uint32_t character = DecodeNextCharacterd048a0(&cursor);
    while (!found && character != 0) {
        if (a_character == character) {
            found = true;
        }
        character = DecodeNextCharacterd048a0(&cursor);
    }
    return found;
}

// Partial view: the base class is left out.
class BSScaleformManager
{
public:
    bool IsValidName(const char* a_name);  // compared: 0x1170450

    std::uint8_t unk00[0x28];     // 00
    BSString     validNameChars;  // 28
};
static_assert(offsetof(BSScaleformManager, validNameChars) == 0x28, "validNameChars offset");
