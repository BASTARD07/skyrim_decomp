// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (declarations derived from powerof3/CommonLibSSE)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (declarations derived from powerof3/CommonLibSSE)
// licenses/CommonLibSSE-GPL-3.0.txt; see also https://www.gnu.org/licenses/.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x154c9a0 BSLightingShader::SetupTexture
// Adapted bodies: none
#include "BSLightingShader_154c9a0.h"

// Updates the cached resource view and sampler mode for a pixel shader texture slot and marks dirty bits on change.
void BSLightingShader::SetupTexture(std::uint32_t a_slot, const TextureSlot* a_texture, const SamplerState* a_sampler)
{
    TextureResource* resource = a_texture->resource;
    const std::uint32_t mode = a_sampler->mode;
    void* view = resource ? resource->resourceView : nullptr;

    if (g_shadowState20cfc00.resourceViews[a_slot] != view) {
        g_shadowState20cfc00.resourceViews[a_slot] = view;
        g_shadowState20cfc00.textureDirtyFlags |= (1u << a_slot);
    }

    if (g_shadowState20cfc00.samplerModes[a_slot] != mode) {
        g_shadowState20cfc00.samplerModes[a_slot] = mode;
        g_shadowState20cfc00.samplerDirtyFlags |= (1u << a_slot);
    }
}
