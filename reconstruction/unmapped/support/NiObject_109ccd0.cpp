// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x109ccd0 NiObjectData::NiObjectData
// Adapted bodies: none
#include "NiObject_109ccd0.h"

// Constructs the NiObject base, initializes both embedded array members, and copies the fixed string name.
NiObjectData::NiObjectData(const BSFixedString* sourceName, std::uint32_t)
    : NiObject()
    , name()
    , listA()
    , listB()
{
    name.Copy(sourceName);
}
