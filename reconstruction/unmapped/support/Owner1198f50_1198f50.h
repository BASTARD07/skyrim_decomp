// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1198f50, Owner1198f50::Function1198f50, unk00, unk02, unk03, unk04, unk05, unk06: GUESS(low) STANDIN; a calendar date and time record, only what the function sets is declared
// tm, _gmtime64: OBSERVED STANDIN; the C runtime's broken-down time and its UTC conversion (the image names the import thunk); declared here because the screen lists no time header
// a_time: GUESS(low) STANDIN; placeholder name
// kBaseYear: GUESS(low); the year the runtime's year count starts from
// parts: GUESS(low) STANDIN; placeholder names
// tm_hour, tm_isdst, tm_mday, tm_min, tm_mon, tm_sec, tm_wday, tm_yday, tm_year: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// The C runtime's broken-down time.
struct tm
{
    int tm_sec;
    int tm_min;
    int tm_hour;
    int tm_mday;
    int tm_mon;
    int tm_year;
    int tm_wday;
    int tm_yday;
    int tm_isdst;
};

// The C runtime's conversion of a 64-bit time to UTC; imported, not defined here.
extern "C" tm* __cdecl _gmtime64(const std::int64_t* a_time);

class Owner1198f50
{
public:
    // Fills the record with the UTC year, month, day, hour, minute and second of the given 64-bit time.
    void Function1198f50(std::int64_t a_time);

    static constexpr int kBaseYear = 1900;

    std::uint16_t unk00;  // 00
    std::uint8_t unk02;   // 02
    std::uint8_t unk03;   // 03
    std::uint8_t unk04;   // 04
    std::uint8_t unk05;   // 05
    std::uint8_t unk06;   // 06
};
