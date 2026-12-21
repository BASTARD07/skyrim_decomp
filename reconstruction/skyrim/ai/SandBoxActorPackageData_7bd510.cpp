// Source exposure: mixed (CrashLogger PDB declarations and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7bd510 SandBoxActorPackageData::ctor
// Adapted bodies: none
#include "SandBoxActorPackageData_7bd510.h"

// Constructs SandBoxActorPackageData with default invalid handles, zeroed counters, and 0x80 flag bytes.
SandBoxActorPackageData::SandBoxActorPackageData()
{
    unk0C = -1;
    unk10 = 0;
    unk18 = nullptr;
    unk40 = 0;
    unk20 = -1;
    unk44 = 1;
    handle4C = kNullHandle;
    handle54 = kNullHandle;
    unk50 = 0x7F;
    handle14 = kNullHandle;
    unk08 = 0;
    unk5C = 0;
    unk60 = 0;
    unk64 = 0;
    unk68 = -1;
    for (int i = 0; i < 7; ++i)
    {
        unk6C[i] = 0x80;
    }
}
