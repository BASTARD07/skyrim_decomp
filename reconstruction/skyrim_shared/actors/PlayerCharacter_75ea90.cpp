// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x75ea90 PlayerCharacter::Function75ea90
// Adapted bodies: none
#include "PlayerCharacter_75ea90.h"

std::uint32_t PlayerCharacter::Function75ea90(Event75ea90* a_event)
{
    if ((a_event->flags & 0x80u) == 0) {
        if (reinterpret_cast<ActorState*>(reinterpret_cast<std::uint8_t*>(this) - 0x208)->Function6e1530(0x200u)) {
            g_controlMap->Function7ae440(0x3bu, 2u);
        }
        Character* const character = reinterpret_cast<Character*>(reinterpret_cast<std::uint8_t*>(this) - 0x2C8);
        character->SetSneaking(false);
        character->UpdateCachedValueData_1405ED420();
    }
    if ((a_event->flags & 0x40u) == 0 &&
        (reinterpret_cast<ActorState*>(reinterpret_cast<std::uint8_t*>(this) - 0x208)->weaponStateWord & 0xE0u) >= 0x60u) {
        g_controlMap->Function7ae440(0x44u, 1u);
    }
    reinterpret_cast<std::uint8_t*>(this)[0x924] |= 2u;
    return 0;
}
