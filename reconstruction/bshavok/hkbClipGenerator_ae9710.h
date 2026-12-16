// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original; the pinned image listing and CrashLogger PDB layout only
// SPDX-License-Identifier: CC0-1.0
// hkbClipGenerator, animationControl, GetHkaDefaultAnimationControl_140A0D770: CRASHLOGGER_PDB(59818@2026.10.24)
// hkaDefaultAnimationControl, binding, cropStartAmountLocalTime, cropEndAmountLocalTime: CRASHLOGGER_PDB(59818@2026.10.24)
// hkaAnimationBinding, animation, hkaAnimation, duration: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown00, unknown18, unknown20, unknown40, unknown48, unknown90, unknownA4: GUESS(low)
#pragma once

#include <cstdint>
#include "hkbGenerator.h"

struct hkaAnimation
{
    std::uint8_t unknown00[0x14];  // 00
    float        duration;         // 14
    std::uint8_t unknown18[0x20];  // 18
};
static_assert(sizeof(hkaAnimation) == 0x38, "hkaAnimation layout");

struct hkaAnimationBinding
{
    std::uint8_t unknown00[0x18];  // 00
    hkaAnimation* animation;       // 18
    std::uint8_t unknown20[0x28];  // 20
};
static_assert(sizeof(hkaAnimationBinding) == 0x48, "hkaAnimationBinding layout");

struct hkaDefaultAnimationControl
{
    std::uint8_t  unknown00[0x38];        // 00
    hkaAnimationBinding* binding;         // 38
    std::uint8_t  unknown40[0x5C];        // 40
    float         cropStartAmountLocalTime;  // 9C
    float         cropEndAmountLocalTime;    // A0
    std::uint8_t  unknownA4[0x1C];        // A4
};
static_assert(sizeof(hkaDefaultAnimationControl) == 0xC0, "hkaDefaultAnimationControl layout");

class hkbClipGenerator : public hkbGenerator
{
public:
    float GetHkaDefaultAnimationControl_140A0D770() const;

    std::uint8_t unknown48[0x40];                // 48
    hkaDefaultAnimationControl* animationControl; // 88, hkRefPtr wrapper is one pointer
    std::uint8_t unknown90[0x80];                // 90
};
static_assert(sizeof(hkbClipGenerator) == 0x110, "hkbClipGenerator size");
