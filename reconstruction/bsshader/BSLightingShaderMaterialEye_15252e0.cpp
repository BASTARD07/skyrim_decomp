// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15252e0 BSLightingShaderMaterialEye::CopyMembers
// Adapted bodies: none
#include "BSLightingShaderMaterialEye_15252e0.h"

// Copies base lighting material members, eye environment textures, eye centers, and cone offset from a_other.
void BSLightingShaderMaterialEye::CopyMembers(BSShaderMaterial* a_other)
{
    BSLightingShaderMaterialBase::CopyMembers(a_other);
    auto* other = static_cast<BSLightingShaderMaterialEye*>(a_other);
    envTexture = other->envTexture;
    envMaskTexture = other->envMaskTexture;
    eyeCenterLeft = other->eyeCenterLeft;
    eyeCenterRight = other->eyeCenterRight;
    maxConeOffset = other->maxConeOffset;
}
