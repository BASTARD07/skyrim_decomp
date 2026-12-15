// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// NiBSplineFloatInterpolator, NiBSplineFloatInterpolator::Update5_140CE7630: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBSplineFloatInterpolator::unk00, NiBSplineFloatInterpolator::lastTime, NiBSplineFloatInterpolator::unk14: GUESS(low)
// NiBSplineFloatInterpolator::startTime, NiBSplineFloatInterpolator::endTime, NiBSplineFloatInterpolator::splineData: GUESS(low)
// NiBSplineFloatInterpolator::splineBasis, NiBSplineFloatInterpolator::value, NiBSplineFloatInterpolator::handle: GUESS(low)
// kInvalidHandle, SampleSpline, NiObjectNET: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class NiObjectNET;

// Handle value meaning no spline control point is set.
constexpr std::uint32_t kInvalidHandle = 0xFFFF;

// Evaluates the spline at a normalised time and writes the result.
void SampleSpline(const void* a_data, float a_time, float* a_result, std::uint32_t a_count,
                  const void* a_basis, std::uint32_t a_handle);

class NiBSplineFloatInterpolator
{
public:
    // Writes the value at a_time to a_result, sampling the spline when the time changed.
    bool Update5_140CE7630(float a_time, NiObjectNET* a_target, float* a_result);

    std::uint8_t unk00[0x10];  // 00
    float lastTime;  // 10
    std::uint32_t unk14;  // 14
    float startTime;  // 18
    float endTime;  // 1C
    const void* splineData;  // 20
    const void* splineBasis;  // 28
    float value;  // 30
    std::uint32_t handle;  // 34
};
static_assert(offsetof(NiBSplineFloatInterpolator, lastTime) == 0x10, "lastTime offset");
static_assert(offsetof(NiBSplineFloatInterpolator, splineData) == 0x20, "splineData offset");
static_assert(offsetof(NiBSplineFloatInterpolator, value) == 0x30, "value offset");
static_assert(offsetof(NiBSplineFloatInterpolator, handle) == 0x34, "handle offset");
