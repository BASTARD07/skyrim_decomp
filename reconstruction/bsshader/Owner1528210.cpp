// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG. Stamped as a twin of matched 0x1527ae0 (bsshader/BSLightingShaderMaterialLODLandscape_1527ae0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known (short header helper resemblance declared in BSLightingShaderMaterialLODLandscape_1527ae0.h; that upstream file was not opened while drafting).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1528210 Owner1528210::~Owner1528210
// CI hash: 0x1528210 ??1Owner1528210@@UEAA@XZ
#include "Owner1528210.h"

// Clears the three owned texture pointers before member and base destruction run.
Owner1528210::~Owner1528210()
{
    parentDiffuseTexture = nullptr;
    parentNormalTexture = nullptr;
    landscapeNoiseTexture = nullptr;
}
