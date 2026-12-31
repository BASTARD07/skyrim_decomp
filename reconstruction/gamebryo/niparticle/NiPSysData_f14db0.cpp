// Source exposure: mixed (pinned image; community declarations and CrashLogger PDB layouts through gamebryo/niparticle/NiPSysData_faa990.h; sibling declarations and fo4-pdb symbols).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf14db0 NiPSysData::Functionf14db0
// Adapted bodies: none
#include "NiPSysData_f14db0.h"

void NiPSysData::Functionf14db0(std::uint8_t* a_textureIndices)
{
    NiFree(textureIndices);
    textureIndices = a_textureIndices;
}
