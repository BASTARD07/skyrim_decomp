// Source exposure: mixed (pinned image; community declarations and CrashLogger PDB layouts through gamebryo/niparticle/NiPSysData_faa990.h; sibling declarations and fo4-pdb symbols).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// NiPSysData, NiPSysData::sub_140C886C0: CRASHLOGGER_PDB(59818@2026.10.24)
// subtextureOffsets, subTextureOffsetsCount: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFree, SetSubtextureOffsets: GUESS(low)
#pragma once

#include "NiPSysData_faa990.h"

static_assert(offsetof(NiPSysData, subtextureOffsets) == 0x60, "subtextureOffsets offset");
static_assert(offsetof(NiPSysData, subTextureOffsetsCount) == 0x68, "subTextureOffsetsCount offset");
