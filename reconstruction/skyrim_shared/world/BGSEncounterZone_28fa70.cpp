// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x28fa70 BGSEncounterZone::Function28fa70
// Adapted bodies: none
#include "BGSEncounterZone_28fa70.h"

// IsBitSet: GUESS(low); a flag-word bit test by bit index, taking the word by value.
inline bool IsBitSet(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// Sets the encounter level from the player's level and the zone limits.
void BGSEncounterZone::Function28fa70()
{
    if (gameData.zoneLevel != 0) {
        return;
    }

    std::uint16_t level = PlayerCharacter::singleton->GetLevel();
    if (level < data.minLevel) {
        if (!IsBitSet(data.flags, 1)) {
            level = data.minLevel;
        }
    } else {
        level = static_cast<std::uint16_t>(static_cast<float>(level - data.minLevel) * fLevelScale + static_cast<float>(data.minLevel));
    }

    if (data.maxLevel) {
        const std::uint16_t maxLevel = data.maxLevel;
        level = maxLevel >= level ? level : maxLevel;
    }

    gameData.zoneLevel = level;
    AddChange(ChangeFlags::kGameData);
}
