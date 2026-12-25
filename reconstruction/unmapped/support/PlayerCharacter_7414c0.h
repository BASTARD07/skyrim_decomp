// Source exposure: mixed (community names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StartWaiting: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveLoadManager623160, Calendar646020, SleepStartEvent7414c0, SleepStartSource76e430, EventSources1da8f0, PlayerCharacter_7414c0: GUESS(low) STANDIN
// Function623160, Function646020, start, desiredEnd, Function76e430, a_event, unk0000, sleepStart, Function1da8f0, g_saveOnWait20bc7a8, g_saveLoad3223e60, g_calendar21a05d0, g_unk3244c85, g_unk20b7468, a_hours, unk000, waitSeconds, unk8F8, unkBE9_0, waiting, unkBE9_3, now, sources, event, seconds: GUESS(low)
#pragma once

#include <cstdint>

class SaveLoadManager623160
{
public:
    void Function623160();
};

class Calendar646020
{
public:
    float Function646020();
};

// guess: tells when the wait starts and when it should end.
struct SleepStartEvent7414c0
{
    float start;       // 00
    float desiredEnd;  // 04
};

class SleepStartSource76e430
{
public:
    void Function76e430(const SleepStartEvent7414c0* a_event);
};

struct EventSources1da8f0
{
    std::uint8_t unk0000[0x1130];       // 0000
    SleepStartSource76e430 sleepStart;  // 1130
};

EventSources1da8f0* Function1da8f0();

extern bool g_saveOnWait20bc7a8;
extern SaveLoadManager623160* g_saveLoad3223e60;
extern Calendar646020* g_calendar21a05d0;
extern bool g_unk3244c85;
extern bool g_unk20b7468;

class PlayerCharacter_7414c0
{
public:
    void StartWaiting(int a_hours);

    std::uint8_t unk000[0x8F4];  // 000
    std::int32_t waitSeconds;    // 8F4
    std::uint8_t unk8F8[0x2F1];  // 8F8
    std::uint8_t unkBE9_0 : 2;   // BE9
    std::uint8_t waiting : 1;    // BE9
    std::uint8_t unkBE9_3 : 5;   // BE9
};
