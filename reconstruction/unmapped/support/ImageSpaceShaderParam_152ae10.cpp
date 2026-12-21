// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x152ae10 ImageSpaceShaderParam::ImageSpaceShaderParam
// CI hash: 0x152ae10 ??0ImageSpaceShaderParam@@QEAA@XZ
// Adapted bodies: none
#include "ImageSpaceShaderParam_152ae10.h"

// Initializes image-space shader parameters, constant groups, and texture arrays to defaults.
ImageSpaceShaderParam::ImageSpaceShaderParam()
    : unk08(0)
    , SLIMode(false)
    , unk20(0)
    , unk24(0)
    , unk28(7.0f)
    , vertexConstantGroup(nullptr)
    , vertexConstantGroupSize(0)
    , pixelConstantGroup(nullptr)
    , pixelConstantGroupSize(0)
    , textures()
    , textureFilterModes()
{
    unk10 = 0;
    unk18 = 0;
}
