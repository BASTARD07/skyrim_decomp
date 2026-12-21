// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11892a0 TextureD3D11YUV::Bind
// Adapted bodies: none
#include "TextureD3D11YUV_11892a0.h"

// Binds YUV (and optional alpha) texture resource views and sampler states to pixel shader slots.
void TextureD3D11YUV::Bind(std::int32_t a_stage, std::int32_t a_wrapMode, std::int32_t a_sampleMode)
{
    (void)a_stage;
    renderer->context->PSSetShaderResources(0, 1, &yPlaneView);
    renderer->context->PSSetSamplers(0, 1, &renderer->samplers[a_wrapMode * 2 + a_sampleMode]);
    renderer->context->PSSetShaderResources(1, 1, &uPlaneView);
    renderer->context->PSSetSamplers(1, 1, &renderer->samplers[a_wrapMode * 2 + a_sampleMode]);
    renderer->context->PSSetShaderResources(2, 1, &vPlaneView);
    renderer->context->PSSetSamplers(2, 1, &renderer->samplers[a_wrapMode * 2 + a_sampleMode]);
    if (alphaTexture != nullptr) {
        renderer->context->PSSetShaderResources(3, 1, &aPlaneView);
        renderer->context->PSSetSamplers(3, 1, &renderer->samplers[a_wrapMode * 2 + a_sampleMode]);
    }
}
