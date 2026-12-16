// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSLocation, BGSLocation::unk00, BGSLocation::formID, BGSLocation::Function29a9c0, Calendar, Calendar::Function646040, gCalendar, IsFormIDExcluded: STANDIN GUESS(low)
// BGSLocation::sub_140375AF0: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class Calendar
{
public:
    std::uint32_t Function646040();
};

extern Calendar* gCalendar;

// Tests a form ID against a list (callee at 0x3d5810).
bool IsFormIDExcluded(std::uint32_t a_formID);

class BGSLocation
{
public:
    // Static, taking the location as a parameter: the null test is on that pointer. The CrashLogger prototype lists only `this`, but the bytes read two more flag arguments.
    static bool sub_140375AF0(BGSLocation* a_location, bool a_skipExcludeCheck, bool a_skipDayCheck);
    bool Function29a9c0(std::uint32_t a_day, bool a_flag);

    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t formID;       // 14
};
static_assert(offsetof(BGSLocation, formID) == 0x14, "formID offset");
