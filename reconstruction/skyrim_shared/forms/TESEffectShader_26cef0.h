// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; the listing only
// SPDX-License-Identifier: CC0-1.0
// TESEffectShader, TESEffectShader::EdgeEnvelopeAlpha26cef0, TESEffectShader::EnvelopeAlpha26ce10: GUESS(low)
// TESEffectShader::unk08, TESEffectShader::fadeInTime90, TESEffectShader::fullTime94, TESEffectShader::fadeOutTime98, TESEffectShader::fullRatio9C, TESEffectShader::persistentRatioA0, kEnvelopeScale: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

constexpr float kEnvelopeScale = 0.33f;

class TESEffectShader
{
public:
    virtual ~TESEffectShader();

    float EdgeEnvelopeAlpha26cef0(float a_p1, float a_p2, float a_p3, bool a_flag);  // compared: 0x26cef0
    float EnvelopeAlpha26ce10(float a_p1, float a_p2, float a_p3, bool a_flag, float a_fadeInTime, float a_fadeOutTime, float a_fullTime, float a_fullRatio, float a_persistRatio, float a_scale);

    std::uint8_t unk08[0x88];  // 08
    float fadeInTime90;  // 90
    float fullTime94;  // 94
    float fadeOutTime98;  // 98
    float fullRatio9C;  // 9C
    float persistentRatioA0;  // A0
};
static_assert(offsetof(TESEffectShader, fadeInTime90) == 0x90, "fadeInTime90 offset");
static_assert(offsetof(TESEffectShader, persistentRatioA0) == 0xA0, "persistentRatioA0 offset");
