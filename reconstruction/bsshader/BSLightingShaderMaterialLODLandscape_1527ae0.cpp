// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG, additional names from CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known (short header helper resemblance declared in BSLightingShaderMaterialLODLandscape_1527ae0.h; that upstream file was not opened while drafting).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1527ae0 BSLightingShaderMaterialLODLandscape::~BSLightingShaderMaterialLODLandscape
// 0x1527c00 BSLightingShaderMaterialLODLandscape::Create
// Cookbook: 0x1527ae0 29, 30; 0x1527c00 31
#include "BSLightingShaderMaterialLODLandscape_1527ae0.h"

// Clears all three owned LOD landscape textures before member and base destruction run.
BSLightingShaderMaterialLODLandscape::~BSLightingShaderMaterialLODLandscape()
{
    parentDiffuseTexture = nullptr;
    parentNormalTexture = nullptr;
    landscapeNoiseTexture = nullptr;
}

// Allocates and default-constructs a new LOD landscape lighting shader material on the game heap.
BSShaderMaterial* BSLightingShaderMaterialLODLandscape::Create()
{
    return new BSLightingShaderMaterialLODLandscape();
}
