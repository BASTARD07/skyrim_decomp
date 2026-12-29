// Source exposure: mixed (community declarations; the executable's run-time type information; the CC0 New Vegas sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling body named in the unit
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESTexture, textureName: from TESForm_2636c0.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// TESWeather: STANDIN EXE_RTTI; partial view, declared again because no merged header has the textures and the named record bytes together
// TESTexture1024: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWeather::MakeDefault: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// kTotalLayers, ColorTimes, ColorTime, kSunrise, kDay, kSunset, kNight, kTotal, ColorTypes, kSkyUpper, kFogNear, kUnknown, kAmbient, kSunlight, kSun, kStars, kSkyLower, kHorizon, kEffectLighting, kCloudLODDiffuse, kCloudLODAmbient, kFogFar, kSkyStatics, kWaterMultiplier, kSunGlare, kMoonGlare: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Data, Color3, red, green, blue, windSpeed, transDelta, sunGlare, sunDamage, precipitationBeginFadeIn, precipitationEndFadeOut, thunderLightningBeginFadeIn, thunderLightningEndFadeOut, thunderLightningFrequency, flags, lightningColor, visualEffectBegin, visualEffectEnd, windDirection, windDirectionRange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FogData, dayNear, dayFar, nightNear, nightFar, dayPower, nightPower, dayMax, nightMax: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// cloudTextures, cloudLayerSpeedY, cloudLayerSpeedX, cloudColorData, TESWeather::data, fogData, colorData, numCloudLayers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the colours are kept as plain 32-bit words
// SetWhite, a_row, time, kWhite, SetCloudTexture, a_layer, a_path, g_cloudUpperTexture182b400, g_cloudHorizonTexture182b428, g_cloudLowerTexture182b448: GUESS(low)
// unk01, unk02, unk460, unk677, unk7A8, unk7D4: GUESS(low); bytes whose use is not needed here
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm_2636c0.h"

// The default cloud texture paths.
extern const char g_cloudUpperTexture182b400[];    // data at 0x182b400
extern const char g_cloudHorizonTexture182b428[];  // data at 0x182b428
extern const char g_cloudLowerTexture182b448[];    // data at 0x182b448

// A sky texture of one cloud layer.
class TESTexture1024 : public TESTexture
{
public:
    std::uint32_t GetMaxAllowedSize() override;  // 04
};
static_assert(sizeof(TESTexture1024) == 0x10, "TESTexture1024 size");

class TESWeather : public TESForm
{
public:
    enum
    {
        kTotalLayers = 32
    };

    struct ColorTimes
    {
        enum ColorTime : std::uint32_t
        {
            kSunrise = 0,
            kDay,
            kSunset,
            kNight,

            kTotal
        };
    };
    using ColorTime = ColorTimes::ColorTime;

    struct ColorTypes
    {
        enum
        {
            kSkyUpper = 0,
            kFogNear,
            kUnknown,
            kAmbient,
            kSunlight,
            kSun,
            kStars,
            kSkyLower,
            kHorizon,
            kEffectLighting,
            kCloudLODDiffuse,
            kCloudLODAmbient,
            kFogFar,
            kSkyStatics,
            kWaterMultiplier,
            kSunGlare,
            kMoonGlare,

            kTotal
        };
    };

    // The DATA record.
    struct Data
    {
        struct Color3
        {
            std::int8_t red;
            std::int8_t green;
            std::int8_t blue;
        };
        static_assert(sizeof(Color3) == 0x3, "Data::Color3 size");

        std::uint8_t windSpeed;                    // 00
        std::int8_t unk01;                         // 01
        std::int8_t unk02;                         // 02
        std::int8_t transDelta;                    // 03
        std::int8_t sunGlare;                      // 04
        std::int8_t sunDamage;                     // 05
        std::int8_t precipitationBeginFadeIn;      // 06
        std::int8_t precipitationEndFadeOut;       // 07
        std::int8_t thunderLightningBeginFadeIn;   // 08
        std::int8_t thunderLightningEndFadeOut;    // 09
        std::int8_t thunderLightningFrequency;     // 0A
        std::uint8_t flags;                        // 0B
        Color3 lightningColor;                     // 0C
        std::int8_t visualEffectBegin;             // 0F
        std::int8_t visualEffectEnd;               // 10
        std::int8_t windDirection;                 // 11
        std::int8_t windDirectionRange;            // 12
    };
    static_assert(sizeof(Data) == 0x13, "TESWeather::Data size");

    // The FNAM record.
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
    static_assert(sizeof(FogData) == 0x20, "TESWeather::FogData size");

    void MakeDefault();  // compared: 0x309540

    // Sets one row of colours to white for all four times of day.
    void SetWhite(std::uint32_t a_row)
    {
        for (std::uint32_t time = 0; time < ColorTime::kTotal; ++time) {
            colorData[a_row][time] = kWhite;
        }
    }

    // Full red, green and blue, with nothing in the fourth byte.
    static constexpr std::uint32_t kWhite = 0x00FFFFFF;

    TESTexture1024 cloudTextures[kTotalLayers];                         // 020
    std::int8_t cloudLayerSpeedY[kTotalLayers];                         // 220
    std::int8_t cloudLayerSpeedX[kTotalLayers];                         // 240
    std::uint32_t cloudColorData[kTotalLayers][ColorTime::kTotal];      // 260
    std::uint8_t unk460[0x664 - 0x460];                                 // 460
    Data data;                                                          // 664
    std::uint8_t unk677;                                                // 677
    FogData fogData;                                                    // 678
    std::uint32_t colorData[ColorTypes::kTotal][ColorTime::kTotal];     // 698
    std::uint8_t unk7A8[0x7d0 - 0x7a8];                                 // 7A8
    std::uint32_t numCloudLayers;                                       // 7D0
    std::uint8_t unk7D4[0x8d8 - 0x7d4];                                 // 7D4
};
static_assert(offsetof(TESWeather, cloudColorData) == 0x260, "TESWeather::cloudColorData offset");
static_assert(offsetof(TESWeather, data) == 0x664, "TESWeather::data offset");
static_assert(offsetof(TESWeather, fogData) == 0x678, "TESWeather::fogData offset");
static_assert(offsetof(TESWeather, colorData) == 0x698, "TESWeather::colorData offset");
static_assert(offsetof(TESWeather, numCloudLayers) == 0x7d0, "TESWeather::numCloudLayers offset");
static_assert(sizeof(TESWeather) == 0x8d8, "TESWeather size");
