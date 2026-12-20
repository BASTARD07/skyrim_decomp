// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2502f0 TESRegionDataGrass::ConstructSelf
// Adapted bodies: none
#include "TESRegionDataGrass_2502f0.h"

TESRegionDataGrass::TESRegionDataGrass(const TESRegionDataGrass& a_other)
    : TESRegionData(a_other)
{
    pObjects = a_other.pObjects->Unk_05(0);
}

// Builds a copy of this region data entry through the game memory manager.
TESRegionDataGrass* TESRegionDataGrass::ConstructSelf()
{
    return new TESRegionDataGrass(*this);
}
