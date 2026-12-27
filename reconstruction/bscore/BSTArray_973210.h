// Source exposure: mixed (the pinned image listing; a CrashLogger PDB layout; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RaceMenuSlider, its members: CRASHLOGGER_PDB(59818@2026.10.24); callback is a block of bytes there
// unk12C, unk134: GUESS(low)
#pragma once

#include "BSTArray_ce0a20.h"

#include <cstddef>

#include <cstdint>
#include <cstring>

// One slider of the race menu. The compared function is called by RaceSexMenu::LoadSliders at 0x96d6d0, which fills the members.
struct RaceMenuSlider
{
    // Copies the name of the callback; the four numbers start at zero and are set after it.
    RaceMenuSlider(float a_min, float a_max, float a_value, float a_interval, std::uint32_t a_filterFlag, std::uint32_t a_type, const char* a_name, const char* a_callback, std::uint32_t a_index, std::uint32_t a_id, std::uint32_t a_unk12C, bool a_unk134) :
        min(0.0f), max(0.0f), value(0.0f), interval(0.0f), filterFlag(a_filterFlag), type(a_type), name(a_name), index(a_index), id(a_id), unk12C(a_unk12C), currentValue(0.0f), unk134(a_unk134)
    {
        strcpy_s(callback, sizeof(callback), a_callback);
        min = a_min;
        max = a_max;
        value = a_value;
        interval = a_interval;
    }

    float         min;            // 000
    float         max;            // 004
    float         value;          // 008
    float         interval;       // 00C
    std::uint32_t filterFlag;     // 010
    std::uint32_t type;           // 014
    const char*   name;           // 018
    char          callback[260];  // 020, a text that is copied in with this limit
    std::uint32_t index;          // 124
    std::uint32_t id;             // 128
    std::uint32_t unk12C;         // 12C
    float         currentValue;   // 130
    bool          unk134;         // 134
};
static_assert(offsetof(RaceMenuSlider, index) == 0x124, "RaceMenuSlider::index offset");
static_assert(offsetof(RaceMenuSlider, currentValue) == 0x130, "RaceMenuSlider::currentValue offset");
static_assert(sizeof(RaceMenuSlider) == 0x138, "the step between two elements");
