// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x758770 PlayerCharacter::GetRemainingAmount
// CI hash: 0x758770 ?GetRemainingAmount@PlayerCharacter@@QEAAGMHG@Z
// Adapted bodies: PackDate packs a date as in the merged unit skyrim/ai/Crime_7b6d60.cpp; none from outside this project
// PlayerCharacter: EXE_RTTI; through PlayerCharacter.h
// PackDate, LossOver, kMonthBits, kDayBits, kMonthMask, kYearMask, a_calendar, a_hours, a_dailyLoss, today, pastMidnight, hours, remaining, year, month: GUESS(low)
#include "PlayerCharacter_758770.h"

// Widths and masks of the parts of a packed date.
static constexpr std::int32_t kDayBits = 9;
static constexpr std::int32_t kMonthBits = 4;
static constexpr std::int32_t kMonthMask = 0xF;
static constexpr std::int32_t kYearMask = 0x3FFF;

// A date as one number, from the top: the year, the month and the day.
static inline std::int32_t PackDate(const Calendar& a_calendar)
{
    return (((a_calendar.GetYear() << kMonthBits) | a_calendar.GetMonth()) << kDayBits) | static_cast<std::int8_t>(a_calendar.GetDay());
}

// The whole units lost in some hours at a daily rate.
static inline std::int32_t LossOver(float a_hours, float a_dailyLoss)
{
    return static_cast<std::int32_t>(a_dailyLoss * (a_hours * (1.0f / 24.0f)));
}

// What is left of an amount that shrinks with time since an hour of a date. Nothing is left from the second calendar
// day after that date, or once the month or the year has changed.
std::uint16_t PlayerCharacter::GetRemainingAmount(float a_hour, std::int32_t a_date, std::uint16_t a_startAmount)
{
    const std::int32_t today = PackDate(*g_calendar21a05d0);

    // NOTE: original: when the clock shows an earlier hour than a_hour, the two are added. That is not the time between them.
    const bool  pastMidnight = a_hour > g_calendar21a05d0->GetHour();
    const float hours = pastMidnight ? g_calendar21a05d0->GetHour() + a_hour : g_calendar21a05d0->GetHour() - a_hour;

    // NOTE: original: a loss above the amount does not stop at zero, the result wraps around.
    std::uint16_t remaining = a_startAmount;
    if (today != a_date) {
        const std::int32_t year = (a_date >> (kMonthBits + kDayBits)) & kYearMask;
        const std::int32_t month = (a_date >> kDayBits) & kMonthMask;
        if (year != g_calendar21a05d0->GetYear() || month != g_calendar21a05d0->GetMonth() || today - a_date > 1) {
            return 0;
        }
        remaining -= LossOver(hours, GetDailyLoss());
    } else {
        remaining -= LossOver(hours, GetDailyLoss());
    }
    return remaining;
}
