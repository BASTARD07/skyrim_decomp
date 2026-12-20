// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiPSysRotationModifier: GUESS(low)
// NiPSysRotationModifier::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// initialRotationSpeed, initialRotationSpeedVariance, initialRotationAngle, initialRotationAngleVariance: GUESS(low)
// NiPSysModifier: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiObject;

class NiPSysModifier
{
public:
    bool IsEqual(NiObject* a_object);
};

class NiPSysRotationModifier : public NiPSysModifier
{
public:
    bool IsEqual(NiObject* a_object);  // compared: 0xfb8a70

private:
    std::uint8_t unk00[0x30];            // 00
public:
    float initialRotationSpeed;          // 30
    float initialRotationSpeedVariance;  // 34
    float initialRotationAngle;          // 38
    float initialRotationAngleVariance;  // 3C
    float initialAxis[3];                // 40
    std::uint8_t randomInitialAxis;      // 4C
    std::uint8_t randomRotationSpeedSign;// 4D
};
static_assert(offsetof(NiPSysRotationModifier, initialRotationSpeed) == 0x30, "initialRotationSpeed offset");
static_assert(offsetof(NiPSysRotationModifier, initialRotationAngle) == 0x38, "initialRotationAngle offset");
static_assert(offsetof(NiPSysRotationModifier, initialAxis) == 0x40, "initialAxis offset");
static_assert(offsetof(NiPSysRotationModifier, randomInitialAxis) == 0x4C, "randomInitialAxis offset");
static_assert(offsetof(NiPSysRotationModifier, randomRotationSpeedSign) == 0x4D, "randomRotationSpeedSign offset");
