// Source exposure: mixed (names and body from the sibling momusdigital/f4_decomp@ac7151ed; community declarations; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: TESWeather::Function309540.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x309540 TESWeather::Function309540
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_d_o2.cpp:392
// Adapted bodies: TESWeather::Function309540, from the sibling file above, CC0-1.0
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// SetCloudTexture, context, kTexturePathContext, a_texture, a_path: GUESS(low); names chosen here
#include "TESWeather_309540.h"

#include "bscore/AutoMemContext.h"

// The allocation context that the cloud texture paths are stored under.
static constexpr std::uint32_t kTexturePathContext = 0x65;

// Stores a texture path under its allocation context.
inline void SetCloudTexture(TESTexture1024& a_texture, const char* a_path)
{
    AutoMemContext context(kTexturePathContext);
    a_texture.textureName = a_path;
}

void TESWeather::Function309540()
{
    numCloudLayers = 3;
    SetCloudTexture(cloudTextures[0], g_cloudPath182b400);
    SetCloudTexture(cloudTextures[1], g_cloudPath182b428);
    SetCloudTexture(cloudTextures[2], g_cloudPath182b448);

    cloudLayerSpeedY[0] = 51;
    cloudLayerSpeedX[0] = 51;
    cloudColorData[0][kSunrise] = 0x5B4B46;
    cloudColorData[0][kDay] = 0x9B9B9B;
    cloudColorData[0][kSunset] = 0x6C5953;
    cloudColorData[0][kNight] = 0x1C140F;
    data.windSpeed = 51;
    data.transDelta = 255;
    data.sunGlare = 255;
    data.sunDamage = 255;
    data.precipitationBeginFadeIn = 0;
    data.precipitationEndFadeOut = 255;
    data.thunderLightningBeginFadeIn = 0;
    data.thunderLightningEndFadeOut = 255;
    data.thunderLightningFrequency = 50;
    data.flags = 0;
    data.windDirection = 0;
    data.windDirectionRange = 0;

    fogData.dayNear = fogData.nightNear = 27852.8f;
    fogData.dayFar = fogData.nightFar = 163840.0f;
    fogData.dayPower = fogData.nightPower = 1.0f;
    fogData.dayMax = fogData.nightMax = 1.0f;

    colorData[kSkyUpper][kSunrise] = colorData[kSkyLower][kSunrise] = 0x846C66;
    colorData[kSkyUpper][kDay] = colorData[kSkyLower][kDay] = 0x71533E;
    colorData[kSkyUpper][kSunset] = colorData[kSkyLower][kSunset] = 0x846D66;
    colorData[kSkyUpper][kNight] = colorData[kSkyLower][kNight] = 0x100A05;
    colorData[kHorizon][kSunrise] = 0x5F6DB6;
    colorData[kFogNear][kSunrise] = 0x5F6DB6;
    colorData[kFogFar][kSunrise] = 0x5F6DB6;
    colorData[kHorizon][kDay] = 0xD19A83;
    colorData[kFogNear][kDay] = 0xD19A83;
    colorData[kFogFar][kDay] = 0xD19A83;
    colorData[kHorizon][kSunset] = 0x5782A8;
    colorData[kFogNear][kSunset] = 0x5782A8;
    colorData[kFogFar][kSunset] = 0x5782A8;
    colorData[kHorizon][kNight] = 0x261B0F;
    colorData[kFogNear][kNight] = 0x261B0F;
    colorData[kFogFar][kNight] = 0x261B0F;
    colorData[kAmbient][kSunrise] = 0x252212;
    colorData[kAmbient][kDay] = 0x857065;
    colorData[kAmbient][kSunset] = 0x35221A;
    colorData[kAmbient][kNight] = 0x281C15;
    colorData[kSunlight][kSunrise] = 0x79A5FF;
    colorData[kSunlight][kDay] = 0xCAEDFF;
    colorData[kSunlight][kSunset] = 0x499AE2;
    colorData[kSunlight][kNight] = 0x764D34;
    colorData[kSun][kSunrise] = 0x779FF2;
    colorData[kSun][kDay] = 0xBED9DE;
    colorData[kSun][kSunset] = 0x9DBDFF;
    colorData[kSun][kNight] = 0x000000;
    colorData[kWaterMultiplier][kSunrise] = 0xFFFFFF;
    colorData[kWaterMultiplier][kDay] = 0xFFFFFF;
    colorData[kWaterMultiplier][kSunset] = 0xFFFFFF;
    colorData[kWaterMultiplier][kNight] = 0xFFFFFF;
    colorData[kMoonGlare][kSunrise] = 0xFFFFFF;
    colorData[kMoonGlare][kDay] = 0xFFFFFF;
    colorData[kMoonGlare][kSunset] = 0xFFFFFF;
    colorData[kMoonGlare][kNight] = 0xFFFFFF;
    colorData[kSunGlare][kSunrise] = 0xFFFFFF;
    colorData[kSunGlare][kDay] = 0xFFFFFF;
    colorData[kSunGlare][kSunset] = 0xFFFFFF;
    colorData[kSunGlare][kNight] = 0xFFFFFF;
}
