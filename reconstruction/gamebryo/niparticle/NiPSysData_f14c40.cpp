// Source exposure: mixed (pinned image; community declarations and CrashLogger PDB layouts through gamebryo/niparticle/NiPSysData_faa990.h; sibling declarations and fo4-pdb symbols).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf14c40 NiPSysData::Functionf14c40
// Adapted bodies: none
#include "NiPSysData_f14c40.h"

void NiPSysData::Functionf14c40(float* a_array)
{
    NiFree(radii);
    radii = a_array;
}
