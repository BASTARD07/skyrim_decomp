// Source exposure: mixed (the pinned image listing; the public Fallout: New Vegas and Fallout 4 sibling decompilations; community headers; CrashLogger PDB names).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/sky/sky.cpp:1973
// 0x4173f0 Sky::ReloadAllTextures
// Adapted bodies: Sky::ReloadAllTextures from the sibling body above (CC0-1.0)
#include "Sky_4173f0.h"

// Loads the textures of the sky again: those of the clouds, the moons, the sun and its glare, and the model of the stars.
// The climate gives no texture for a number that it does not know, so the answer is tested, as in the cited sibling body.
void Sky::ReloadAllTextures()
{
    constexpr std::uint32_t kMemContextSky = 0x5D;

    AutoMemContext context(kMemContextSky);
    if (clouds && !gBGSSaveLoadGame->IsFlagSet(BGSSaveLoadGame::kLoading)) {
        if (lastWeather) {
            clouds->Function40cdc0(lastWeather);
        } else if (currentWeather) {
            clouds->Function40cdc0(currentWeather);
        }
    }

    if (masser) {
        BSSkyShaderProperty* property = masser->shadowMesh->shaderProperty;
        NiPointer<NiTexture> texturePtr;
        BSShaderManager::GetTexture(kMoonShadowPath, true, texturePtr, false);
        NiTexture* texture = texturePtr;
        property->SetBaseTexture(texture);
        masser->shadowMesh->SetDisplayObject(texture != nullptr);
        masser->updateMoonTexture = Moon::UpdateStatus::kInitialize;
    }

    if (secunda) {
        BSSkyShaderProperty* property = secunda->shadowMesh->shaderProperty;
        NiPointer<NiTexture> texturePtr;
        BSShaderManager::GetTexture(kMoonShadowPath, true, texturePtr, false);
        NiTexture* texture = texturePtr;
        property->SetBaseTexture(texture);
        secunda->shadowMesh->SetDisplayObject(texture != nullptr);
        secunda->updateMoonTexture = Moon::UpdateStatus::kInitialize;
    }

    if (sun && currentClimate) {
        BSString             path;
        BSSkyShaderProperty* property = sun->sunBase->shaderProperty;
        NiTexture*           texture = nullptr;
        NiPointer<NiTexture> baseTexture;
        const TESTexture*    source = currentClimate->GetTexture(TESClimate::SkyObjects::kSun);
        if (source && source->textureName.HasValue()) {
            path = source->GetDefaultPath();
            path += source->textureName.value;
            BSShaderManager::GetTexture(path.QString(), true, baseTexture, false);
            texture = baseTexture;
            if (texture) {
                property->SetSlot(0, texture);
            }
        } else {
            property->SetBaseTexture(nullptr);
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
        } else {
            property->SetBaseTexture(nullptr);
        }
        sun->sunGlareNode->SetDisplayObject(texture != nullptr);
    }

    if (stars && currentClimate) {
        stars->LoadModel(currentClimate->nightSky.GetModel());
    }
}
