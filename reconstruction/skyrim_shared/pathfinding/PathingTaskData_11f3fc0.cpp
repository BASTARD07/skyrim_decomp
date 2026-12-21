// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x11f3fc0 PathingTaskData::PathingTaskData
// Adapted bodies: none
#include "PathingTaskData_11f3fc0.h"

// Initializes base tasklet fields, owned pointers, and two pathing arrays.
PathingTaskData::PathingTaskData()
    : PathingTaskletBase()
    , unk30()
    , unk38()
    , unk40(nullptr)
    , unk48(nullptr)
    , arrayA()
    , arrayB()
    , unk80(nullptr)
    , unk88(0)
{
}
