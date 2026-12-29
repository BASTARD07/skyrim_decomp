// Source exposure: mixed (community declarations; CrashLogger PDB names; this project's merged units, and through them the sibling sources; the pinned image listing).
// Code origin: adapted in part from the merged unit unmapped/support/FreeFunction_1171ed0; the rest written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1170450 BSScaleformManager::IsValidName
// Adapted bodies: HasCharacter and the check of a valid UTF-8 text in IsValidName, from the merged unit unmapped/support/FreeFunction_1171ed0 (CC0-1.0).
#include "BSScaleformManager_1170450.h"

// Whether every character of a name can be shown: it is in the list of valid characters or in the spans of the language.
// A name that is not valid UTF-8 is checked byte by byte against the list.
bool BSScaleformManager::IsValidName(const char* a_name)
{
    // a name that is not valid UTF-8 holds a broken sequence or ends inside a character
    bool        malformed = false;
    const char* check = a_name;
    if (check) {
        const char    first = *check;
        std::uint32_t character = DecodeNextCharacterd048a0(&check);
        if (character == 0 && first != 0) {
            malformed = true;
        }
        while (!malformed && character != 0) {
            if (character == kMalformedd048a0) {
                malformed = true;
            }
            const int next = CurrentByte(check);
            character = DecodeNextCharacterd048a0(&check);
            if (character == 0 && next != 0) {
                malformed = true;
            }
        }
    }
    const std::size_t length = std::strlen(a_name);
    if (malformed) {
        bool        valid = length != 0;
        const char* characters = validNameChars.c_str();
        while (valid && *a_name != 0) {
            bool found = false;
            for (std::uint32_t i = 0; !found && i < GetLength(validNameChars); ++i) {
                if (*a_name == characters[i]) {
                    found = true;
                }
            }
            valid = found;
            ++a_name;
        }
        return valid;
    }

    bool          valid = length != 0;
    const char*   cursor = a_name;
    std::uint32_t character = DecodeNextCharacterd048a0(&cursor);
    const bool    isLanguageA = _stricmp(sLanguage.data.s, g_languageA1a9acc0) == 0;
    const bool    isLanguageB = _stricmp(sLanguage.data.s, g_languageB1a9acd0) == 0;

    if (length != 0) {
        while (valid && character != 0) {
            valid = HasCharacter(validNameChars, character);
            if (!valid) {
                if (isLanguageA) {
                    const float value = static_cast<float>(character);
                    const CharacterRange* range = g_rangesA333bc38;
                    for (std::uint32_t i = 0; i < 4; ++i, ++range) {
                        if (value >= range->min && value <= range->max) {
                            valid = true;
                            break;
                        }
                    }
                } else if (isLanguageB) {
                    const float value = static_cast<float>(character);
                    const CharacterRange* range = g_rangesB333bc60;
                    for (std::uint32_t i = 0; i < 9; ++i, ++range) {
                        if (value >= range->min && value <= range->max) {
                            valid = true;
                            break;
                        }
                    }
                }
            }
            character = DecodeNextCharacterd048a0(&cursor);
        }
    }
    return valid;
}
