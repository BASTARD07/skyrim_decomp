// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Task, Task::Functionedbc20, FileTime_edbc20, SystemTime_edbc20, lowDateTime, highDateTime, year, month, dayOfWeek, day, hour, minute, second, milliseconds: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FileTime_edbc20
{
    std::uint32_t lowDateTime;   // 00
    std::uint32_t highDateTime;  // 04
};
static_assert(sizeof(FileTime_edbc20) == 0x8, "FileTime_edbc20 size");

struct SystemTime_edbc20
{
    std::uint16_t year;          // 00
    std::uint16_t month;         // 02
    std::uint16_t dayOfWeek;     // 04
    std::uint16_t day;           // 06
    std::uint16_t hour;          // 08
    std::uint16_t minute;        // 0A
    std::uint16_t second;        // 0C
    std::uint16_t milliseconds;  // 0E
};
static_assert(sizeof(SystemTime_edbc20) == 0x10, "SystemTime_edbc20 size");

extern "C" {
__declspec(dllimport) std::int32_t __stdcall FileTimeToLocalFileTime(const FileTime_edbc20* a_fileTime, FileTime_edbc20* a_localFileTime);
__declspec(dllimport) std::int32_t __stdcall FileTimeToSystemTime(const FileTime_edbc20* a_fileTime, SystemTime_edbc20* a_systemTime);
}

class Task
{
public:
    bool Functionedbc20(const Task& a_rhs) const;  // compared: 0xedbc20

    FileTime_edbc20 fileTime;  // 00
};
