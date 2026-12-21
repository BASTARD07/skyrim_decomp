// Source exposure: mixed (community declarations through ngdecl.py; the pinned image listing; a function size from the CrashLogger PDB, no names).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The header's NiPointer assignment and NiRefObject release helpers have the shape of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:78 (NiPointer::operator=) and src/RE/N/NiRefObject.cpp:28 (NiRefObject::DecRefCount) (MIT); those bodies were not opened, nothing was adapted from them.
// BSLightingShaderMaterialLODLandscape::ClearTextures: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// 0x1527db0 BSLightingShaderMaterialLODLandscape::ClearTextures
#include "BSLightingShaderMaterialLODLandscape_1527db0.h"

// Clears the base textures, then releases the parent diffuse, parent normal and landscape noise textures.
void BSLightingShaderMaterialLODLandscape::ClearTextures()
{
    BSLightingShaderMaterialBase::ClearTextures();
    parentDiffuseTexture = nullptr;
    parentNormalTexture = nullptr;
    landscapeNoiseTexture = nullptr;
}
