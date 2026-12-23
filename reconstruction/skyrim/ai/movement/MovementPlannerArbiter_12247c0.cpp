// Source exposure: mixed (CrashLogger PDB names; community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original, from the pinned image listing and the image's run-time type information; the array and pointer names are the community ones.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12247c0 MovementPlannerArbiter::MovementPlannerArbiter
// CI hash: 0x12247c0 ??0MovementPlannerArbiter@@QEAA@XZ
// 0x12248c0 MovementPlannerArbiter::~MovementPlannerArbiter
// CI hash: 0x12248c0 ??1MovementPlannerArbiter@@UEAA@XZ
// Adapted bodies: none.
#include "MovementPlannerArbiter_12247c0.h"

// Starts with the flag at 0x24 set, no array elements, no objects and the shared tracker.
MovementPlannerArbiter::MovementPlannerArbiter() :
    unk20(0),
    unk24(true),
    unk28(0),
    registry(nullptr),
    tracker(NullPlannerTracker())
{
}

// Takes the interface out of the registry, then releases the objects and the array.
MovementPlannerArbiter::~MovementPlannerArbiter()
{
    if (registry) {
        registry->RemoveInterface(g_plannerInterfaceName);
        registry = nullptr;
    }
}
