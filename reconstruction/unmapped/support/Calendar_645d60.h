// Source exposure: mixed (names and declarations from the sibling decompilation; community declarations through CommonLibSSE-NG names; declarations from reconstruction/leaves/EventSourceSend_01.h, labelled there; the pinned image listing; the included header EventSourceSend_01.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation; adapted bodies: Calendar::Update.
// Calendar, TESGlobal, value, gameYear, gameMonth, gameDay, gameHour, gameDaysPassed, timeScale, midnightsPassed, rawDaysPassed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Calendar::Update, afSeconds: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// UnnamedEvent, GetEventSource: GUESS(low); as in bssystem/FreeFunction_285e20.h
// unknown00, a_index: GUESS(low)
// Event_646e80: from leaves/EventSourceSend_01.h, labelled there
// Function223420, hour, day, month, year, daysInMonth, newDays: GUESS(low); names chosen here
#pragma once

#include <cstdint>

#include "../../leaves/EventSourceSend_01.h"

int Function223420(int a_index);  // compared: 0x223420

// Event type of a source that the known names do not identify.
template <std::uint32_t Address>
struct UnnamedEvent;

// Gives the source of the given kind of event.
template <class Event>
BSTEventSource<Event>* GetEventSource();

// What this unit uses of TESGlobal: its number.
struct TESGlobal
{
    std::uint8_t unknown00[0x34];  // 00
    float        value;            // 34
};

// The game's clock and date.
struct Calendar
{
    // Moves the clock forward and rolls day, month and year over at midnight, announcing the new day.
    void Update(float afSeconds);

    std::uint8_t  unknown00[0x08];  // 00
    TESGlobal*    gameYear;         // 08
    TESGlobal*    gameMonth;        // 10
    TESGlobal*    gameDay;          // 18
    TESGlobal*    gameHour;         // 20
    TESGlobal*    gameDaysPassed;   // 28
    TESGlobal*    timeScale;        // 30
    std::uint32_t midnightsPassed;  // 38
    float         rawDaysPassed;    // 3C
};
