// Source exposure: mixed (community declarations; the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSScaleformManager::IsAllowed from Font_1171ed0::HasChar in the merged unmapped/support/FreeFunction_1171ed0.h
// BSScaleformManager, BSScaleformManager::IsValidName, a_name, validNameChars: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; a partial view
// IsAllowed, a_character, found, cursor, allowed, kReplacementCharacter, unk00: GUESS(low)
// CharRange_1171ed0, DecodeUtf8_1171ed0, g_lang_1171ed0, g_langA_1171ed0, g_langB_1171ed0, g_rangesA_1171ed0, g_rangesB_1171ed0, BSStringT: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/BSStringT_630bb0.h"
#include "unmapped/support/FreeFunction_1171ed0.h"

// What the decoder gives for bytes that are not proper UTF-8.
constexpr std::uint32_t kReplacementCharacter = 0xFFFD;

// The game's side of the interface library.
class BSScaleformManager
{
public:
    bool IsValidName(const char* a_name);  // compared: 0x1170450

    // Whether the list of valid characters has this one.
    bool IsAllowed(std::uint32_t a_character) const
    {
        bool          found = false;
        const char*   cursor = validNameChars.QString();
        std::uint32_t allowed = DecodeUtf8_1171ed0(&cursor);
        while (!found && allowed != 0) {
            if (a_character == allowed) {
                found = true;
            }
            allowed = DecodeUtf8_1171ed0(&cursor);
        }
        return found;
    }

    std::uint8_t                                    unk00[0x28];     // 00
    BSStringT<char, -1, DynamicMemoryManagementPol> validNameChars;  // 28
};
static_assert(offsetof(BSScaleformManager, validNameChars) == 0x28, "BSScaleformManager::validNameChars offset");
