// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x24ffe0 TESRegionDataGrass::TESRegionDataGrass
// CI hash: 0x24ffe0 ??0TESRegionDataGrass@@QEAA@AEBUSource@@@Z
// Adapted bodies: none.
#include "TESRegionDataGrass_24ffe0.h"

TESRegionDataGrass::TESRegionDataGrass(const Source& a_arg1) :
    TESRegionData(a_arg1),
    unk10(Function254ce0(a_arg1.unk10, nullptr))
{
}
