// Source exposure: mixed (community declarations, merged headers and the pinned image listing).
// Code origin: original reconstruction using the texture layout from BGSTextureSet_32d650.h and the shared TESTexture declaration.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSTextureSet, BGSTextureSet::textures: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSTextureSet::SetTextureName, AssignTextureName, kTextureCount, unk00, a_slot, a_textureName, a_texture, context: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESTexture_1f2a60.h"

class BGSTextureSet
{
public:
    void SetTextureName(std::int32_t a_slot, const char* a_textureName);

    static constexpr std::int32_t kTextureCount = 8;
    std::uint8_t unk00[0x40];
    TESTexture   textures[kTextureCount];
};
static_assert(offsetof(BGSTextureSet, textures) == 0x40, "textures offset");
