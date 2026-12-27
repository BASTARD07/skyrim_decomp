// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none
// 0x11887a0 Function11887a0
#include "FreeFunction_11887a0.h"

// Hands the transform to the shaders: first the four factors, then what is added, as parts of one.
void Function11887a0(RendererState_1188340* a_self, const ColorTransform_11887a0* a_transform)
{
    const float scale = 1.0f / 255.0f;
    float       constants[8];
    constants[0] = a_transform->channels[0].factor;
    constants[1] = a_transform->channels[1].factor;
    constants[2] = a_transform->channels[2].factor;
    constants[3] = a_transform->channels[3].factor;
    constants[4] = a_transform->channels[0].addend * scale;
    constants[5] = a_transform->channels[1].addend * scale;
    constants[6] = a_transform->channels[2].addend * scale;
    constants[7] = a_transform->channels[3].addend * scale;
    a_self->deviceContext498->UpdateSubresource(a_self->resource3B0, 0u, nullptr, constants, 0u, 0u);
}
