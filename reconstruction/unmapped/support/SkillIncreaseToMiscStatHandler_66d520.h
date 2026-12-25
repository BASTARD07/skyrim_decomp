// Source exposure: mixed (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SkillIncreaseEvent66d520, SkillIncreaseToMiscStatHandler_66d520: GUESS(low) STANDIN
// player, actorValue, a_event, g_skillIncreases31a5058, ProcessEvent, holder: GUESS(low)
#pragma once

#include "unmapped/support/MiscStat24a2a0.h"
#include "unmapped/support/ScriptEventSourceHolder1da8f0.h"

#include <cstdint>

struct SkillIncreaseEvent66d520
{
    PlayerCharacter24a2a0* player;  // 00
    std::uint32_t actorValue;       // 08
};

extern MiscStat24a2a0 g_skillIncreases31a5058;

class SkillIncreaseToMiscStatHandler_66d520
{
public:
    int ProcessEvent(const SkillIncreaseEvent66d520* a_event);
};
