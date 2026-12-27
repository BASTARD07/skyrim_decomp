// Source exposure: mixed (names and body from the sibling momusdigital/f4_decomp@ac7151ed; community declarations; RTTI names; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted body is named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWeather, TESTexture1024: EXE_RTTI
// ColorTime, ColorTypes, kSunrise, kDay, kSunset, kNight, kTotalLayers, Data, windSpeed, unk01, transDelta, sunGlare, sunDamage, precipitationBeginFadeIn, precipitationEndFadeOut, thunderLightningBeginFadeIn, thunderLightningEndFadeOut, thunderLightningFrequency, flags, lightningColor, visualEffectBegin, visualEffectEnd, windDirection, windDirectionRange, unk13: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FogData, dayNear, dayFar, nightNear, nightFar, dayPower, nightPower, dayMax, nightMax, cloudTextures, cloudLayerSpeedY, cloudLayerSpeedX, cloudColorData, data, fogData, colorData, numCloudLayers, kSkyUpper, kFogNear, kAmbient, kSunlight, kSun, kSkyLower, kHorizon, kFogFar, kWaterMultiplier, kSunGlare, kMoonGlare: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWeather::Function309540: from the merged unit that calls it
// kTotalTimes, kTotalTypes, textureName, g_cloudPath182b400, g_cloudPath182b428, g_cloudPath182b448, unk00, unk460, unk7A8: GUESS(low); names chosen here
// The colors are kept as packed words here.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

// A partial view of a texture slot: its path.
class TESTexture1024
{
public:
    std::uint64_t unk00;           // 00
    BSFixedString textureName;     // 08
};
static_assert(sizeof(TESTexture1024) == 0x10, "texture size");

// The three cloud texture paths of the default weather.
extern const char g_cloudPath182b400[];  // external: 0x182b400
extern const char g_cloudPath182b428[];  // external: 0x182b428
extern const char g_cloudPath182b448[];  // external: 0x182b448

// A partial view of a weather form.
class TESWeather
{
public:
    // The times of day a color is kept for.
    enum ColorTime
    {
        kSunrise,
        kDay,
        kSunset,
        kNight,
        kTotalTimes
    };

    // The rows of the color table that are set here.
    enum ColorTypes
    {
        kSkyUpper = 0,
        kFogNear = 1,
        kAmbient = 3,
        kSunlight = 4,
        kSun = 5,
        kSkyLower = 7,
        kHorizon = 8,
        kFogFar = 12,
        kWaterMultiplier = 14,
        kSunGlare = 15,
        kMoonGlare = 16,
        kTotalTypes = 17
    };

    static constexpr std::uint32_t kTotalLayers = 32;

    // The weather's small settings.
    struct Data
    {
        std::uint8_t windSpeed;                    // 00
        std::uint8_t unk01[2];                     // 01
        std::uint8_t transDelta;                   // 03
        std::uint8_t sunGlare;                     // 04
        std::uint8_t sunDamage;                    // 05
        std::uint8_t precipitationBeginFadeIn;     // 06
        std::uint8_t precipitationEndFadeOut;      // 07
        std::uint8_t thunderLightningBeginFadeIn;  // 08
        std::uint8_t thunderLightningEndFadeOut;   // 09
        std::uint8_t thunderLightningFrequency;    // 0A
        std::uint8_t flags;                        // 0B
        std::uint8_t lightningColor[3];            // 0C
        std::uint8_t visualEffectBegin;            // 0F
        std::uint8_t visualEffectEnd;              // 10
        std::uint8_t windDirection;                // 11
        std::uint8_t windDirectionRange;           // 12
        std::uint8_t unk13;                        // 13
    };

    // The fog distances and curves for day and night.
    struct FogData
    {
        float dayNear;     // 00
        float dayFar;      // 04
        float nightNear;   // 08
        float nightFar;    // 0C
        float dayPower;    // 10
        float nightPower;  // 14
        float dayMax;      // 18
        float nightMax;    // 1C
    };

    // Fills the weather with the default clouds, settings, fog and colors.
    void Function309540();

    std::uint8_t unk00[0x20];                                    // 000
    TESTexture1024 cloudTextures[kTotalLayers];                  // 020
    std::uint8_t cloudLayerSpeedY[kTotalLayers];                 // 220
    std::uint8_t cloudLayerSpeedX[kTotalLayers];                 // 240
    std::uint32_t cloudColorData[kTotalLayers][kTotalTimes];     // 260
    std::uint8_t unk460[0x204];                                  // 460
    Data data;                                                   // 664
    FogData fogData;                                             // 678
    std::uint32_t colorData[kTotalTypes][kTotalTimes];           // 698
    std::uint8_t unk7A8[0x28];                                   // 7A8
    std::uint32_t numCloudLayers;                                // 7D0
};
static_assert(offsetof(TESWeather, data) == 0x664, "data offset");
static_assert(offsetof(TESWeather, colorData) == 0x698, "color offset");
static_assert(offsetof(TESWeather, numCloudLayers) == 0x7D0, "layer count offset");
