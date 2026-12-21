// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x201f30 DECAL_CREATION_DATA::ctor
// CI hash: 0x201f30 ??0DECAL_CREATION_DATA@@QEAA@XZ
// Adapted bodies: none.
#include "DECAL_CREATION_DATA_201f30.h"

// Set up an unattached white decal with default orientation and material settings.
DECAL_CREATION_DATA::DECAL_CREATION_DATA() : objRef(0)
{
    avObj = nullptr;
    origin = DECAL_CREATION_DATA_Zero;
    direction = DECAL_CREATION_DATA_Zero;
    surfaceNormal = DECAL_CREATION_DATA_Zero;
    objRef = DECAL_CREATION_DATA_InvalidHandle;
    clone = nullptr;
    texSet = nullptr;
    texSet2 = nullptr;
    unk48 = -1;
    width = 0.0f;
    height = 0.0f;
    depth = 0.0f;
    rotation = DECAL_CREATION_DATA_Identity;
    color = DECAL_CREATION_DATA_Color(1.0f, 1.0f, 1.0f);
    unkB4 = 0;
    unkB6 = 1;
    parallax = 0;
    parentCell = nullptr;
    parallaxScale = 0.0f;
    alphaBlending = 0;
    parallaxPasses = 0;
    unkBB = 0;
    optionBC = 0;
    unk90 = 0;
    alphaTesting = 1;
    shininess = 4.0f;
    angleThreshold = 15.0f;
    unkA0 = 16.0f;
    optionBD = 0;
    unkBE = 0;
    unkB0 = 0;
    optionBF = 0;
    unkC0 = 0;
}
