// Source exposure: mixed (the pinned image listing; the setting names stored in the image; community headers; CrashLogger PDB names; the public Fallout: New Vegas sibling decompilation; the merged headers included below, labelled there).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/sky/sky.cpp:1812
// 0x414fe0 Sky::HandleClimateChange
// Adapted bodies: Sky::HandleClimateChange from the sibling body above (CC0-1.0)
#include "Sky_414fe0.h"

// Brings the stars, the sun and the moons in line with a new climate.
// The climate gives no texture for a number that it does not know, so the answer is tested, as in the cited sibling body.
void Sky::HandleClimateChange()
{
    constexpr std::uint32_t kClimateChanged = 0x40;

    if (flags & kClimateChanged) {
        if (stars && (mode == Mode::kFull || mode == Mode::kSkyDomeOnly)) {
            stars->LoadModel(currentClimate->nightSky.GetModel());
        }

        if (sun && (mode == Mode::kFull || mode == Mode::kSkyDomeOnly)) {
            BSString             path;
            BSSkyShaderProperty* property = sun->sunBase->shaderProperty;
            NiTexture*           texture = nullptr;
            const TESTexture*    source = currentClimate->GetTexture(TESClimate::SkyObjects::kSun);
            if (source && source->textureName.HasValue()) {
                NiPointer<NiTexture> baseTexture;
                path = source->GetDefaultPath();
                path += source->textureName.value;
                BSShaderManager::GetTexture(path.QString(), true, baseTexture, false);
                texture = baseTexture;
                if (texture) {
                    property->SetSlot(0, texture);
                }
            }
            sun->sunBaseNode->SetDisplayObject(texture != nullptr);

            property = sun->sunGlare->shaderProperty;
            source = currentClimate->GetTexture(TESClimate::SkyObjects::kSunGlare);
            if (source && source->textureName.HasValue()) {
                path = source->GetDefaultPath();
                path += source->textureName.value;
                NiPointer<NiTexture> glareTexture;
                BSShaderManager::GetTexture(path.QString(), true, glareTexture, false);
                texture = glareTexture;
                if (texture) {
                    property->SetSlot(0, texture);
                }
            }
            sun->sunGlareNode->SetDisplayObject(texture != nullptr);
        }

        if (currentClimate->UsesMasser()) {
            if (!masser) {
                masser = new Moon(g_masserName1869da0, g_fMasserAngleFadeStart209e5e0.GetFloat(), g_fMasserAngleFadeEnd209e5f8.GetFloat(),
                    g_fMasserAngleShadowEarlyFade209e610.GetFloat(), g_fMasserSpeed209e628.GetFloat(), g_fMasserZOffset209e640.GetFloat(),
                    g_iMasserSize209e658.data.i);
                masser->Init(moonsRoot);
            }
        } else {
            delete masser;
            masser = nullptr;
        }

        if (currentClimate->UsesSecunda()) {
            if (!secunda) {
                secunda = new Moon(g_secundaName1869da8, g_fSecundaAngleFadeStart209e670.GetFloat(), g_fSecundaAngleFadeEnd209e688.GetFloat(),
                    g_fSecundaAngleShadowEarlyFade209e6a0.GetFloat(), g_fSecundaSpeed209e6b8.GetFloat(), g_fSecundaZOffset209e6d0.GetFloat(),
                    g_iSecundaSize209e6e8.data.i);
                secunda->Init(moonsRoot);
            }
        } else {
            delete secunda;
            secunda = nullptr;
        }

        NiUpdateData data = { 0.0f, 0 };
        root->UpdateObjectUpwards(data);
        flags &= ~kClimateChanged;
    }
}
