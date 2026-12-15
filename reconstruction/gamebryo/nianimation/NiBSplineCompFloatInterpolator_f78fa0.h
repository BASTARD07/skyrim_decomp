// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// NiBSplineCompFloatInterpolator, NiBSplineCompFloatInterpolator::Update5_140CE6100: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBSplineCompFloatInterpolator::unk00, NiBSplineCompFloatInterpolator::lastTime, NiBSplineCompFloatInterpolator::unk14, NiBSplineCompFloatInterpolator::startTime: GUESS(low)
// NiBSplineCompFloatInterpolator::endTime, NiBSplineCompFloatInterpolator::splineData, NiBSplineCompFloatInterpolator::splineBasis, NiBSplineCompFloatInterpolator::value: GUESS(low)
// NiBSplineCompFloatInterpolator::handle, NiBSplineCompFloatInterpolator::offset, NiBSplineCompFloatInterpolator::range: GUESS(low)
// kInvalidHandle, SampleCompSpline, NiObjectNET: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class NiObjectNET;

// Handle value meaning no spline control point is set.
constexpr std::uint32_t kInvalidHandle = 0xFFFF;

// Evaluates the compressed spline at a normalised time and writes the result.
void SampleCompSpline(const void* a_data, float a_time, float* a_result, std::uint32_t a_count,
                      const void* a_basis, std::uint32_t a_handle, float a_offset, float a_range);

class NiBSplineCompFloatInterpolator
{
public:
    // Writes the value at a_time to a_result, sampling the spline when the time changed.
    bool Update5_140CE6100(float a_time, NiObjectNET* a_target, float* a_result);

    std::uint8_t unk00[0x10];  // 00
    float lastTime;  // 10
    std::uint32_t unk14;  // 14
    float startTime;  // 18
    float endTime;  // 1C
    const void* splineData;  // 20
    const void* splineBasis;  // 28
    float value;  // 30
    std::uint32_t handle;  // 34
    float offset;  // 38
    float range;  // 3C
};
static_assert(offsetof(NiBSplineCompFloatInterpolator, lastTime) == 0x10, "lastTime offset");
static_assert(offsetof(NiBSplineCompFloatInterpolator, splineData) == 0x20, "splineData offset");
static_assert(offsetof(NiBSplineCompFloatInterpolator, value) == 0x30, "value offset");
static_assert(offsetof(NiBSplineCompFloatInterpolator, handle) == 0x34, "handle offset");
static_assert(offsetof(NiBSplineCompFloatInterpolator, offset) == 0x38, "offset offset");
static_assert(offsetof(NiBSplineCompFloatInterpolator, range) == 0x3C, "range offset");
