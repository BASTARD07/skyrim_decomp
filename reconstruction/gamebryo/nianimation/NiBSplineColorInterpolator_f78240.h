// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// NiBSplineColorInterpolator, NiBSplineColorInterpolator::Update2_140CE54E0: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBSplineColorInterpolator::unk00, NiBSplineColorInterpolator::lastTime, NiBSplineColorInterpolator::unk14, NiBSplineColorInterpolator::startTime: GUESS(low)
// NiBSplineColorInterpolator::endTime, NiBSplineColorInterpolator::splineData, NiBSplineColorInterpolator::splineBasis, NiBSplineColorInterpolator::value: GUESS(low)
// NiBSplineColorInterpolator::handle, kInvalidHandle, kColorChannels, SampleSpline, NiObjectNET, ColorValue, ColorValue::r, ColorValue::g, ColorValue::b, ColorValue::a: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class NiObjectNET;

// Handle value meaning no spline control point is set.
constexpr std::uint32_t kInvalidHandle = 0xFFFF;

// Number of float channels in a colour sample.
constexpr std::uint32_t kColorChannels = 4;

// Four-float colour value.
struct ColorValue
{
    float r;
    float g;
    float b;
    float a;
};

// Evaluates the spline at a normalised time and writes the result.
void SampleSpline(const void* a_data, float a_time, ColorValue* a_result, std::uint32_t a_count,
                  const void* a_basis, std::uint32_t a_handle);

class NiBSplineColorInterpolator
{
public:
    // Writes the colour at a_time to a_result, sampling the spline when the time changed.
    bool Update2_140CE54E0(float a_time, NiObjectNET* a_target, ColorValue* a_result);

    std::uint8_t unk00[0x10];  // 00
    float lastTime;  // 10
    std::uint32_t unk14;  // 14
    float startTime;  // 18
    float endTime;  // 1C
    const void* splineData;  // 20
    const void* splineBasis;  // 28
    ColorValue value;  // 30
    std::uint32_t handle;  // 40
};
static_assert(offsetof(NiBSplineColorInterpolator, lastTime) == 0x10, "lastTime offset");
static_assert(offsetof(NiBSplineColorInterpolator, splineData) == 0x20, "splineData offset");
static_assert(offsetof(NiBSplineColorInterpolator, value) == 0x30, "value offset");
static_assert(offsetof(NiBSplineColorInterpolator, handle) == 0x40, "handle offset");
