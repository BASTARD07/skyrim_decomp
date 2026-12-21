// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xf75590 NiBoolData::~NiBoolData
// CI hash: 0xf75590 ??_GNiBoolData@@UEAAPEAXI@Z
// Adapted bodies: none
#include "NiBoolData_f75590.h"

// Destroys the owned key array before base NiRefObject teardown.
NiBoolData::~NiBoolData()
{
    delete[] keys;
}
