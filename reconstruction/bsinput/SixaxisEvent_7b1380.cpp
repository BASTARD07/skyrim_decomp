// Source exposure: mixed (the pinned image listing; the executable's RTTI; CrashLogger PDB names and sizes).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x7b1380 SixaxisEvent::SixaxisEvent
// Adapted bodies: none
#include "SixaxisEvent_7b1380.h"

// Initializes a SixaxisEvent with gamepad device, sixaxis event type, zero vectors, and zero orientation.
SixaxisEvent::SixaxisEvent()
    : unk28(0)
    , unk30(0)
{
    device = 2;
    eventType = 6;
    unk38 = NiPoint3(0.0f, 0.0f, 0.0f);
    unk44 = NiPoint3(0.0f, 0.0f, 0.0f);
    unk50 = NiPoint3(0.0f, 0.0f, 0.0f);
    unk5C = NiPoint3(0.0f, 0.0f, 0.0f);
    unk68 = NiPoint3(0.0f, 0.0f, 0.0f);
    unk74 = NiPoint3(0.0f, 0.0f, 0.0f);
    NiQuaternion zeroOrientation(0.0f, 0.0f, 0.0f, 0.0f);
    orientation = zeroOrientation;
}
