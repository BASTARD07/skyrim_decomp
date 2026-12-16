// Source exposure: mixed (pinned image listing and public names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x153b4c0 BSShaderTextureSet::SetTexturePath_1412E5480
// Adapted bodies: none
#include "BSShaderTextureSet_153b4c0.h"

void BSShaderTextureSet::SetTexturePath_1412E5480(std::int32_t a_texture, const char* a_path)
{
    texturePathStrings[a_texture] = BSFixedString(a_path);
}
