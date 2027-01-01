// Source exposure: mixed (public Fallout: New Vegas and Fallout 4 sibling decompilations; community declarations; run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// texture: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// a_sky, context: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); written with other prefixes there
// a_delta, color, hours, loadedTexture, moonVisibility, picture, property, shadowVisibility, tilt, turn: GUESS(low)
// 0x40e0f0 Moon::Update
// Adapted bodies: Moon::Update, from the cited siblings (CC0-1.0)
// kSkyMemoryContext: GUESS(low); as in the merged bsmain/Main_65c0f0.h
#include "Moon_40e0f0.h"

#include <cfloat>

// Moves the moon along its way, gives it the picture of its phase, and fades it near the horizon and in daylight.
void Moon::Update(Sky* a_sky, float a_delta)
{
    constexpr std::uint32_t kSkyMemoryContext = 0x5D;

    AutoMemContext context(kSkyMemoryContext);
    SkyObject::Update(a_sky, a_delta);

    if (lastUpdateHour == FLT_MAX) {
        lastUpdateHour = 0.0f;
        angle = 90.0f;
    }
    float hours = a_sky->currentGameHour - lastUpdateHour;
    if (hours < 0.0f) {
        hours += 24.0f;
    }
    angle += speed * 60.0f * hours;
    while (angle < 0.0f) {
        angle += 360.0f;
    }
    while (angle >= 360.0f) {
        angle -= 360.0f;
    }
    lastUpdateHour = a_sky->currentGameHour;

    const float moonVisibility = GetMoonVisibility();
    const float shadowVisibility = std::min(GetMoonShadowVisibility(), a_sky->stars->alpha);

    if (updateMoonTexture == UpdateStatus::kInitialize || (updateMoonTexture == UpdateStatus::kWhenCulled && moonVisibility <= 0.0f && shadowVisibility <= 0.0f)) {
        BSSkyShaderProperty* const property = static_cast<BSSkyShaderProperty*>(moonMesh->shaderProperty.get());
        NiPointer<NiTexture>       texture;
        NiPointer<NiTexture>       loadedTexture;
        // The first call reads the file of the phase and keeps its texture loaded; the second one asks for the texture by its name.
        Functionfd39a0(stateTextures[g_moonPhase31e0b88].c_str(), loadedTexture, true, false, 3, false, true);
        BSShaderManager::GetTexture(stateTextures[g_moonPhase31e0b88].c_str(), true, texture, false);
        NiTexture* const picture = texture;
        if (picture) {
            property->baseTexture = picture;
        }
        SetDisplayObject(moonMesh, picture != nullptr);
        updateMoonTexture = UpdateStatus::kNotRequired;
    }

    if (a_sky->mode == Sky::Mode::kFull || a_sky->mode == Sky::Mode::kSkyDomeOnly) {
        if (!GetDisplayObject(root)) {
            SetAppCulled(root, true);
            return;
        }
        NiMatrix3 turn;
        NiMatrix3 tilt;
        SetRotationX(turn, -angle * kDegreesToRadians);
        SetRotationZ(tilt, zOffset * kDegreesToRadians);
        root->local.rotate = turn * tilt;

        if ((moonVisibility <= 0.0f && shadowVisibility <= 0.0f) || g_color331d6f0 == a_sky->skyColor[Sky::kMoonColor]) {
            SetAppCulled(root, true);
        } else {
            SetAppCulled(root, false);
            if (moonVisibility > 0.0f && GetDisplayObject(moonMesh)) {
                SetAppCulled(moonNode, false);
                BSSkyShaderProperty* property = nullptr;
                if (NiIsExactKindOf(&g_skyShaderPropertyType3436648, moonMesh->shaderProperty)) {
                    property = static_cast<BSSkyShaderProperty*>(moonMesh->shaderProperty.get());
                }
                if (property) {
                    const NiColor& color = a_sky->skyColor[Sky::kMoonColor];
                    property->blendColor = NiColorA(color.red, color.green, color.blue, moonVisibility);
                }
            } else {
                SetAppCulled(moonNode, true);
            }
            if (shadowVisibility > 0.0f && GetDisplayObject(shadowMesh)) {
                SetAppCulled(shadowNode, false);
                BSSkyShaderProperty* property = nullptr;
                if (NiIsExactKindOf(&g_skyShaderPropertyType3436648, shadowMesh->shaderProperty)) {
                    property = static_cast<BSSkyShaderProperty*>(shadowMesh->shaderProperty.get());
                }
                if (property) {
                    const NiColor& color = a_sky->skyColor[0];
                    property->blendColor = NiColorA(color.red, color.green, color.blue, shadowVisibility);
                }
            } else {
                SetAppCulled(shadowNode, true);
            }
        }
    }
}
