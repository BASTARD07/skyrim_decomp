// Source exposure: mixed (community declarations; the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSScaleformManager::IsValidName from the three sibling bodies below, which are one function here, with the language ranges of the merged unmapped/support/FreeFunction_1171ed0.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142110000_0_o2.cpp:393
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142110000_1_o2.cpp:105
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142110000_1_o2.cpp:161
// 0x1170450 BSScaleformManager::IsValidName
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
#include "BSScaleformManager_1170450.h"

// Whether the interface can show every character of a name. A text that is not proper UTF-8 is checked byte by byte.
// The null test of the moving text pointer stands in the cited sibling body too (line 415 there).
bool BSScaleformManager::IsValidName(const char* a_name)
{
    bool        isAnsi = false;
    const char* text = a_name;
    if (text) {
        // The first byte tells the end of the text from a character that is not complete.
        int           byte = *text;
        std::uint32_t character = DecodeUtf8_1171ed0(&text);
        if (character == 0 && byte != 0) {
            isAnsi = true;
        } else {
            while (!isAnsi && character != 0) {
                if (character == kReplacementCharacter) {
                    isAnsi = true;
                }
                byte = text ? *text : 0;
                character = DecodeUtf8_1171ed0(&text);
                if (character == 0 && byte != 0) {
                    isAnsi = true;
                }
            }
        }
    }
    const std::size_t length = std::strlen(a_name);
    if (isAnsi) {
        bool        valid = length != 0;
        const char* allowed = validNameChars.QString();
        while (valid && *a_name) {
            valid = false;
            for (std::uint32_t i = 0; !valid && i < validNameChars.GetLength(); ++i) {
                if (*a_name == allowed[i]) {
                    valid = true;
                }
            }
            ++a_name;
        }
        return valid;
    }
    bool          valid = length != 0;
    const char*   cursor = a_name;
    std::uint32_t character = DecodeUtf8_1171ed0(&cursor);
    const bool    isLangA = _stricmp(g_lang_1171ed0, g_langA_1171ed0) == 0;
    const bool    isLangB = _stricmp(g_lang_1171ed0, g_langB_1171ed0) == 0;
    // An empty name has no characters to check. The loop is the one of the merged Function1171ed0.
    if (length != 0) {
        while (valid && character != 0) {
            valid = IsAllowed(character);
            if (!valid) {
                if (isLangA) {
                    const float              f = static_cast<float>(character);
                    const CharRange_1171ed0* range = g_rangesA_1171ed0;
                    for (std::uint32_t i = 0; i < 4; ++i, ++range) {
                        if (f >= range->min && f <= range->max) {
                            valid = true;
                            break;
                        }
                    }
                } else if (isLangB) {
                    const float              f = static_cast<float>(character);
                    const CharRange_1171ed0* range = g_rangesB_1171ed0;
                    for (std::uint32_t i = 0; i < 9; ++i, ++range) {
                        if (f >= range->min && f <= range->max) {
                            valid = true;
                            break;
                        }
                    }
                }
            }
            character = DecodeUtf8_1171ed0(&cursor);
        }
    }
    return valid;
}
