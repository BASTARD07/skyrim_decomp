// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xedbc20 Task::Functionedbc20
// Adapted bodies: none
#include "Task_edbc20.h"

// Converts two file timestamps to local system time and compares them to minute granularity.
bool Task::Functionedbc20(const Task& a_rhs) const
{
    FileTime_edbc20 localTime;
    SystemTime_edbc20 sysTimeA;
    SystemTime_edbc20 sysTimeB;

    FileTimeToLocalFileTime(&fileTime, &localTime);
    FileTimeToSystemTime(&localTime, &sysTimeA);

    FileTimeToLocalFileTime(&a_rhs.fileTime, &localTime);
    FileTimeToSystemTime(&localTime, &sysTimeB);

    return sysTimeA.year == sysTimeB.year
        && sysTimeA.month == sysTimeB.month
        && sysTimeA.day == sysTimeB.day
        && sysTimeA.hour == sysTimeB.hour
        && sysTimeA.minute == sysTimeB.minute;
}
