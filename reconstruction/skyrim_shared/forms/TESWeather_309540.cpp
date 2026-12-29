// Source exposure: mixed (community declarations; the executable's run-time type information; the CC0 New Vegas sibling decompilation; the pinned image listing).
// Code origin: adapted
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x309540 TESWeather::MakeDefault
// Adapted bodies: TESWeather::MakeDefault from the New Vegas sibling; values and order of the Skyrim fields follow the image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesweather.cpp:62
#include "TESWeather_309540.h"

#include "bscore/AutoMemContext.h"

// Loads the path of one cloud layer's texture under the weather's allocation context.
inline void SetCloudTexture(TESTexture1024& a_layer, const char* a_path)
{
    AutoMemContext context(0x65);
    a_layer.textureName = a_path;
}

// Gives the weather a wasteland sky.
void TESWeather::MakeDefault()
{
    numCloudLayers = 3;
    SetCloudTexture(cloudTextures[0], g_cloudUpperTexture182b400);
    SetCloudTexture(cloudTextures[1], g_cloudHorizonTexture182b428);
    SetCloudTexture(cloudTextures[2], g_cloudLowerTexture182b448);

    cloudLayerSpeedY[0] = 0x33;
    cloudLayerSpeedX[0] = 0x33;
    cloudColorData[0][ColorTimes::kSunrise] = 0x5B4B46;
    cloudColorData[0][ColorTimes::kDay] = 0x9B9B9B;
    cloudColorData[0][ColorTimes::kSunset] = 0x6C5953;
    cloudColorData[0][ColorTimes::kNight] = 0x1C140F;

    data.windSpeed = 0x33;
    data.transDelta = -1;
    data.sunGlare = -1;
    data.sunDamage = -1;
    data.precipitationBeginFadeIn = 0;
    data.precipitationEndFadeOut = -1;
    data.thunderLightningBeginFadeIn = 0;
    data.thunderLightningEndFadeOut = -1;
    data.thunderLightningFrequency = 0x32;
    data.flags = 0;
    data.windDirection = 0;
    data.windDirectionRange = 0;

    fogData.dayNear = fogData.nightNear = 27852.8f;
    fogData.dayFar = fogData.nightFar = 163840.0f;
    fogData.dayPower = fogData.nightPower = 1.0f;
    fogData.dayMax = fogData.nightMax = 1.0f;

    colorData[ColorTypes::kSkyUpper][ColorTimes::kSunrise] = colorData[ColorTypes::kSkyLower][ColorTimes::kSunrise] = 0x846C66;
    colorData[ColorTypes::kSkyUpper][ColorTimes::kDay] = colorData[ColorTypes::kSkyLower][ColorTimes::kDay] = 0x71533E;
    colorData[ColorTypes::kSkyUpper][ColorTimes::kSunset] = colorData[ColorTypes::kSkyLower][ColorTimes::kSunset] = 0x846D66;
    colorData[ColorTypes::kSkyUpper][ColorTimes::kNight] = colorData[ColorTypes::kSkyLower][ColorTimes::kNight] = 0x100A05;
    colorData[ColorTypes::kFogFar][ColorTimes::kSunrise] = colorData[ColorTypes::kFogNear][ColorTimes::kSunrise] =
        colorData[ColorTypes::kHorizon][ColorTimes::kSunrise] = 0x5F6DB6;
    colorData[ColorTypes::kFogFar][ColorTimes::kDay] = colorData[ColorTypes::kFogNear][ColorTimes::kDay] =
        colorData[ColorTypes::kHorizon][ColorTimes::kDay] = 0xD19A83;
    colorData[ColorTypes::kFogFar][ColorTimes::kSunset] = colorData[ColorTypes::kFogNear][ColorTimes::kSunset] =
        colorData[ColorTypes::kHorizon][ColorTimes::kSunset] = 0x5782A8;
    colorData[ColorTypes::kFogFar][ColorTimes::kNight] = colorData[ColorTypes::kFogNear][ColorTimes::kNight] =
        colorData[ColorTypes::kHorizon][ColorTimes::kNight] = 0x261B0F;
    colorData[ColorTypes::kAmbient][ColorTimes::kSunrise] = 0x252212;
    colorData[ColorTypes::kAmbient][ColorTimes::kDay] = 0x857065;
    colorData[ColorTypes::kAmbient][ColorTimes::kSunset] = 0x35221A;
    colorData[ColorTypes::kAmbient][ColorTimes::kNight] = 0x281C15;
    colorData[ColorTypes::kSunlight][ColorTimes::kSunrise] = 0x79A5FF;
    colorData[ColorTypes::kSunlight][ColorTimes::kDay] = 0xCAEDFF;
    colorData[ColorTypes::kSunlight][ColorTimes::kSunset] = 0x499AE2;
    colorData[ColorTypes::kSunlight][ColorTimes::kNight] = 0x764D34;
    colorData[ColorTypes::kSun][ColorTimes::kSunrise] = 0x779FF2;
    colorData[ColorTypes::kSun][ColorTimes::kDay] = 0xBED9DE;
    colorData[ColorTypes::kSun][ColorTimes::kSunset] = 0x9DBDFF;
    colorData[ColorTypes::kSun][ColorTimes::kNight] = 0;
    SetWhite(ColorTypes::kWaterMultiplier);
    SetWhite(ColorTypes::kMoonGlare);
    SetWhite(ColorTypes::kSunGlare);
}
