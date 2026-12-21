// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0x1597870.
// SPDX-License-Identifier: CC0-1.0
// 0x1597870 BSSystemMonitorMessageTargetInfo::BSSystemMonitorMessageTargetInfo
// Adapted bodies: none
#include "BSSystemMonitorMessageTargetInfo_1597870.h"

BSSystemMonitorMessageTargetInfo::BSSystemMonitorMessageTargetInfo(const char* srcName)
{
    size = sizeof(*this);
    count = 1;
    kind = 1;
    name[0] = 0;
    if (srcName)
    {
        strcpy_s(name, sizeof(name), srcName);
    }
}
