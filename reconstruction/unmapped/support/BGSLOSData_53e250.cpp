// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x53e250 BGSLOSData::~BGSLOSData
// CI hash: 0x53e250 ??1BGSLOSData@@UEAA@XZ
// Adapted bodies: none
#include "BGSLOSData_53e250.h"

// Frees both line-of-sight data buffers before running the NiRefObject destructor.
BGSLOSData::~BGSLOSData()
{
    delete buffer10;
    delete buffer18;
}
