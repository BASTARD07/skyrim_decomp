// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction of the destructor body from the pinned image listing. Stamped as a twin of matched 0x15261b0 (bsshader/BSLightingShaderMaterialParallaxOcc_15261b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x15258b0 Owner15258b0::~Owner15258b0
#include "Owner15258b0.h"

// Drops the parallax texture reference, then the member's own destructor runs and the base destructor is tail-called.
Owner15258b0::~Owner15258b0()
{
    parallaxTexture = nullptr;
}
