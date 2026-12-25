// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SkillIncreaseEvent66d520, TrackedStatsEvent66d520, TrackedStatsSource24aa30, ScriptEventSourceHolder66d520, SkillIncreaseToMiscStatHandler_66d520: GUESS(low) STANDIN
// player, actorValue, a_stat, stat, value, Function24aa30, a_event, Function1da8f0, unk000, trackedStats, g_skillIncreases31a5058, ProcessEvent, holder: GUESS(low)
#pragma once

#include "unmapped/support/MiscStat24a2a0.h"

#include <cstdint>

struct SkillIncreaseEvent66d520
{
    PlayerCharacter24a2a0* player;  // 00
    std::uint32_t actorValue;       // 08
};

struct TrackedStatsEvent66d520
{
    TrackedStatsEvent66d520(const BSFixedString24a2a0& a_stat, int a_value) :
        stat(a_stat),
        value(a_value)
    {
    }

    BSFixedString24a2a0 stat;  // 00
    int value;                 // 08
};

class TrackedStatsSource24aa30
{
public:
    void Function24aa30(const TrackedStatsEvent66d520& a_event);

    std::uint8_t unk00[0x58];  // 00
};

class ScriptEventSourceHolder66d520
{
public:
    static ScriptEventSourceHolder66d520* Function1da8f0();

    std::uint8_t unk000[0xF20];             // 000
    TrackedStatsSource24aa30 trackedStats;  // F20
};

extern MiscStat24a2a0 g_skillIncreases31a5058;

class SkillIncreaseToMiscStatHandler_66d520
{
public:
    int ProcessEvent(const SkillIncreaseEvent66d520* a_event);
};
