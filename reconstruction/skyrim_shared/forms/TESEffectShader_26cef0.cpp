// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; the listing only
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x26cef0 TESEffectShader::EdgeEnvelopeAlpha26cef0
// CI hash: 0x26cef0 ?EdgeEnvelopeAlpha26cef0@TESEffectShader@@QEAAMMMM_N@Z
// Adapted bodies: none
#include "TESEffectShader_26cef0.h"

// Forwards its arguments and five timing/ratio members plus a constant scale to the envelope routine.
float TESEffectShader::EdgeEnvelopeAlpha26cef0(float a_p1, float a_p2, float a_p3, bool a_flag)
{
    return EnvelopeAlpha26ce10(a_p1, a_p2, a_p3, a_flag, fadeInTime90, fadeOutTime98, fullTime94, fullRatio9C, persistentRatioA0, kEnvelopeScale);
}
