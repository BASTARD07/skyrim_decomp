// Source exposure: mixed (Fallout 4 sibling; community declarations; the merged units named in the header; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x528cd0 TESWaterNormals::Update
// Adapted bodies: TESWaterNormals::Update, from the sibling source named in the header (CC0-1.0); WrapToRange, from the merged skyrim/ai/ActorProcess_700eb0.cpp
#include "TESWaterNormals_528cd0.h"

namespace
{
constexpr float kDegreesToRadians = 0.0174532924f;

// Brings a value that left a range back into it.
inline void WrapToRange(float& a_value, float a_min, float a_max)
{
    if (a_value > a_max) {
        a_value = fmodf(a_value - a_min, a_max - a_min) + a_min;
    } else if (a_value < a_min) {
        a_value = fmodf(a_value - a_min, a_max - a_min) + a_max;
    }
}
}

// Asks for the noise textures after a change and moves them with the wind.
void TESWaterNormals::Update()
{
    TESWaterForm* const water = waterType;
    if (!water) {
        return;
    }
    if (water->resetNoiseTextures) {
        if (water->Function3070b0(0)) {
            RequestTexture(water->GetNoisePathBySlot(0), noiseLayer0, false, false, 3, 0, false);
        }
        if (!water->Function307010() || water->Function307060()) {
            if (water->Function3070b0(1)) {
                RequestTexture(water->GetNoisePathBySlot(1), noiseLayer1, false, false, 3, 0, false);
            }
            if (water->Function3070b0(2)) {
                RequestTexture(water->GetNoisePathBySlot(2), noiseLayer2, false, false, 3, 0, false);
            }
        }
        bool waiting = false;
        if (water->Function307010() && water->Function3070b0(3)) {
            RequestTexture(water->GetNoisePathBySlot(3), noiseLayer3, false, false, 3, 0, false);
        }
        // NOTE: original: the first texture is set for every kind of water, and once more with the second and the third; it may have been loaded in between. The cited sibling body sets each texture once.
        if (noiseLayer0.IsLoaded() && noiseLayer0.GetTexture()) {
            waterMaterial->normalTexture1 = noiseLayer0.GetTexture();
        } else {
            waterMaterial->normalTexture1 = g_defaultTexture3336448;
            waiting = true;
        }
        if (!water->Function307010() || water->Function307060()) {
            if (noiseLayer0.IsLoaded() && noiseLayer0.GetTexture()) {
                waterMaterial->normalTexture1 = noiseLayer0.GetTexture();
            } else {
                waterMaterial->normalTexture1 = g_defaultTexture3336448;
                waiting = true;
            }
            if (noiseLayer1.IsLoaded() && noiseLayer1.GetTexture()) {
                waterMaterial->normalTexture2 = noiseLayer1.GetTexture();
            } else {
                waterMaterial->normalTexture2 = g_defaultTexture3336448;
                waiting = true;
            }
            if (noiseLayer2.IsLoaded() && noiseLayer2.GetTexture()) {
                waterMaterial->normalTexture3 = noiseLayer2.GetTexture();
            } else {
                waterMaterial->normalTexture3 = g_defaultTexture3336448;
                waiting = true;
            }
        }
        if (water->Function307010()) {
            if (noiseLayer3.IsLoaded() && noiseLayer3.GetTexture()) {
                waterMaterial->normalTexture4 = noiseLayer3.GetTexture();
            } else {
                waterMaterial->normalTexture4 = g_defaultTexture3336448;
                waiting = true;
            }
        }
        water->resetNoiseTextures = waiting;
    }

    const float speed0 = water->data.noiseWindSpeedA[0];
    const float speed1 = water->data.noiseWindSpeedA[1];
    const float speed2 = water->data.noiseWindSpeedA[2];
    const float direction0 = water->data.noiseWindDirectionA[0] * kDegreesToRadians;
    water->texScroll[0].red = static_cast<float>(sinf(direction0) * speed0 * g_accum529370);
    water->texScroll[0].green = static_cast<float>(cosf(direction0) * speed0 * g_accum529370);
    const float direction1 = water->data.noiseWindDirectionA[1] * kDegreesToRadians;
    water->texScroll[1].red = static_cast<float>(sinf(direction1) * speed1 * g_accum529370);
    water->texScroll[1].green = static_cast<float>(cosf(direction1) * speed1 * g_accum529370);
    const float direction2 = water->data.noiseWindDirectionA[2] * kDegreesToRadians;
    water->texScroll[2].red = static_cast<float>(sinf(direction2) * speed2 * g_accum529370);
    water->texScroll[2].green = static_cast<float>(cosf(direction2) * speed2 * g_accum529370);
    WrapToRange(water->texScroll[0].red, 0.0f, 1.0f);
    WrapToRange(water->texScroll[0].green, 0.0f, 1.0f);
    WrapToRange(water->texScroll[1].red, 0.0f, 1.0f);
    WrapToRange(water->texScroll[1].green, 0.0f, 1.0f);
    WrapToRange(water->texScroll[2].red, 0.0f, 1.0f);
    WrapToRange(water->texScroll[2].green, 0.0f, 1.0f);

    waterMaterial->vec100 = NiColorA{ water->texScroll[0].red, water->texScroll[0].green, water->texScroll[1].red, water->texScroll[1].green };
    waterMaterial->vec110 = NiColorA{ water->texScroll[2].red, water->texScroll[2].green, waterMaterial->vec110.blue, waterMaterial->vec110.alpha };
}
