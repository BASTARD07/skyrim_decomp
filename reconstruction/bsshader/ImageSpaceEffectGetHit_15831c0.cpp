// Source exposure: mixed (the pinned image listing; names from the merged units of this folder).
// Code origin: original reconstruction from the pinned image listing; names and constants as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x15831c0 ImageSpaceEffectGetHit::UpdateParams
// Adapted bodies: none
#include "ImageSpaceEffectGetHit_15831c0.h"

// Feeds the hit effect's shader two constant vectors: a fixed row and the hit direction turned by the hit angle.
bool ImageSpaceEffectGetHit::UpdateParams(ImageSpaceEffectParam* /*a_param*/)
{
    ImageSpaceShaderParam* const param = static_cast<ImageSpaceShaderParam*>(effectParams.data[3]);
    const __m128 va = _mm_set_ss(g_hitParam3698f0c);  // the first factor in the low lane
    const __m128 vb = _mm_set_ss(g_hitParam3698f00);  // the second factor in the low lane
    const float  angleBase = g_20d68d0;
    const float  strength = g_getHitState->strength12c;

    // the product and the first factor become the two stack arguments
    param->SetPixelConstant(0, 1.0f, 0.0f, _mm_cvtss_f32(_mm_mul_ss(vb, va)), _mm_cvtss_f32(va));

    const __m128 sinCos = Function15a8050(angleBase * kHitAngleScale);
    const float  sine = _mm_cvtss_f32(sinCos);  // the low lane is the sine
    // the lane shuffle moves the second lane down; that one is the cosine
    const float  cosine = _mm_cvtss_f32(_mm_shuffle_ps(sinCos, sinCos, 1));

    param->SetPixelConstant(1, sine * strength, cosine * strength, 1.0f, 1.0f);
    g_lastValue_1584800 = 2.0f;
    return true;
}
