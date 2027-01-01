// Source exposure: mixed (pinned image; community declarations and CrashLogger PDB layouts through gamebryo/niparticle/NiPSysData_faa990.h; sibling declarations and fo4-pdb symbols).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xf14df0 NiPSysData::SetSubtextureOffsets
// CI hash: 0xf14df0 ?SetSubtextureOffsets@NiPSysData@@QEAAXPEAXI@Z
#include "NiPSysData_f14df0.h"

// Replace the subtexture offset buffer and store its count clamped to 256.
// NiPSysData::sub_140C886C0: CRASHLOGGER_PDB(59818@2026.10.24)
void NiPSysData::SetSubtextureOffsets(void* a_offsets, std::uint32_t a_count)
{
    NiFree(subtextureOffsets);
    subtextureOffsets = static_cast<NiColorA*>(a_offsets);
    subTextureOffsetsCount = a_count < 0x100u ? a_count : 0x100u;
}
