// Source exposure: mixed (the pinned image listing; community declarations through the matched neighbouring units).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x75c140 PlayerCharacter::Function75c140
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "PlayerCharacter_75c140.h"

void PlayerCharacter::Function75c140(std::int32_t a_id, float a_value)
{
    if (TestBit(gBGSSaveLoadGame->unk340, 1)) {
        return;
    }
    if (!TestBit(g_controlMap31a5690->unk120, 8)) {
        return;
    }

    switch (a_id) {
    case 0x18: {
        if ((flagsBEC & 0x8) != 0) {
            return;
        }
        const auto result = Function76ae90(0x18, a_value, g_defaultValue20aa3a0, 0xFD);
        flagsBEC &= static_cast<std::uint8_t>(~0x8);
        flagsBEC |= static_cast<std::uint8_t>(result << 3);
        break;
    }
    case 0x19: {
        if ((flagsBEC & 0x10) != 0) {
            return;
        }
        const auto result = Function76ae90(0x19, a_value, g_defaultValue20aa3b8, 0xFE);
        flagsBEC &= static_cast<std::uint8_t>(~0x10);
        flagsBEC |= static_cast<std::uint8_t>(result << 4);
        break;
    }
    case 0x1A: {
        if ((flagsBEC & 0x20) != 0) {
            return;
        }
        const auto result = Function76ae90(0x1A, a_value, g_defaultValue20aa3d0, 0xFF);
        flagsBEC &= static_cast<std::uint8_t>(~0x20);
        flagsBEC |= static_cast<std::uint8_t>(result << 5);
        break;
    }
    default:
        break;
    }
}
