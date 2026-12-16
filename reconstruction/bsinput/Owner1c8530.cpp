// Source exposure: mixed (the pinned image listing; the exemplar saw CrashLogger PDB names, none used here).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x1598ef0 (bsinput/BSWin32SystemUtility_1598ef0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1c8530 Owner1c8530::Function1c8530
// CI hash: 0x1c8530 ?Function1c8530@Owner1c8530@@SAPEAV1@XZ
#include "Owner1c8530.h"

// guess: same compiled code as matched 0x1598ef0 apart from relocated fields; its role here is not established.
Owner1c8530* Owner1c8530::Function1c8530()
{
    static Owner1c8530 instance;
    return &instance;
}
