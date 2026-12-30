// Source exposure: mixed (community declarations, merged units and the pinned image listing).
// Code origin: original reconstruction using the shared AutoMemContext and BSFixedString headers through TESTexture_1f2a60.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x32d680 BGSTextureSet::SetTextureName
// Adapted bodies: none
#include "BGSTextureSet_32d680.h"

static inline void AssignTextureName(TESTexture& a_texture, const char* a_textureName)
{
    AutoMemContext context(kTextureContext1f2a60);
    a_texture.textureName = a_textureName;
}

void BGSTextureSet::SetTextureName(std::int32_t a_slot, const char* a_textureName)
{
    AutoMemContext context(kTextureContext1f2a60);
    if (a_slot < kTextureCount) {
        AssignTextureName(textures[a_slot], a_textureName);
    }
}
