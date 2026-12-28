// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; the merged units skyrim_shared/sky/Moon_40e8b0.h and Clouds_40d030, which name a Fallout 4 sibling source).
// Code origin: original reconstruction from the pinned image listing; the texture lines follow the merged skyrim_shared/sky/Clouds_40d030.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x418ae0 Sky::Function418ae0
// Adapted bodies: the texture lines from the merged skyrim_shared/sky/Clouds_40d030.cpp of this project
#include "Sky_418ae0.h"

// Queues the paths of the textures that the sky draws with: the sun, the shadow of the moons, the clouds and the larger moon.
// NOTE: original has the lines for a texture written out at each of the four places, tests the address of each texture against
// null, and starts each path as the default folder before the texture name replaces it.
void Sky::Function418ae0(TextureQueue& a_textures)
{
    if (!unk2A8) {
        if ((mode == Mode::kNone || mode == Mode::kInterior || mode == Mode::kTotal) && sun && currentClimate) {
            {
                const TESTexture* const texture = &currentClimate->skyObjects[TESClimate::SkyObjects::kSun];
                if (texture && texture->textureName.HasValue()) {
                    BSFixedString path(texture->GetDefaultPath());
                    path = texture->textureName.c_str();
                    a_textures.Add(path);
                }
            }
            {
                const TESTexture* const texture = &currentClimate->skyObjects[TESClimate::SkyObjects::kSunGlare];
                if (texture && texture->textureName.HasValue()) {
                    BSFixedString path(texture->GetDefaultPath());
                    path = texture->textureName.c_str();
                    a_textures.Add(path);
                }
            }
        }
        if ((flags & kUnkFlag6) && sun && (mode == Mode::kSkyDomeOnly || mode == Mode::kFull)) {
            {
                const TESTexture* const texture = &currentClimate->skyObjects[TESClimate::SkyObjects::kSun];
                if (texture && texture->textureName.HasValue()) {
                    BSFixedString path(texture->GetDefaultPath());
                    path = texture->textureName.c_str();
                    a_textures.Add(path);
                }
            }
            {
                const TESTexture* const texture = &currentClimate->skyObjects[TESClimate::SkyObjects::kSunGlare];
                if (texture && texture->textureName.HasValue()) {
                    BSFixedString path(texture->GetDefaultPath());
                    path = texture->textureName.c_str();
                    a_textures.Add(path);
                }
            }
        }
        a_textures.Add(kMoonShadowPath);
        if (clouds) {
            clouds->QueueTextures(this, a_textures);
        }
        if (masser) {
            masser->Function40e8b0(this, a_textures);
        }
    }
}
