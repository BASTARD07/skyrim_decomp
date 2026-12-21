// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x4d5510 ObstacleTaskData::ObstacleTaskData
// Adapted bodies: none
#include "ObstacleTaskData_4d5510.h"

// Constructs an obstacle task data record with empty tracking arrays and stores its owner pointer.
ObstacleTaskData::ObstacleTaskData(void* a_owner)
{
    unk28 = a_owner;
    unk88 = false;
}
