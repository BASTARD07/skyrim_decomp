// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiBSplinePoint3Interpolator, NiBSplineData, NiBSplineBasisData, NiObjectNET, NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBSplinePoint3Interpolator::Update: CRASHLOGGER_PDB(59818@2026.10.24); listed as Update3_140CE7CC0 (overload index and address stripped)
// unk00, lastTime, unk14, startTime, endTime, splineData, splineBasis, value, handle, kInvalidHandle: GUESS(low)
// NiBSplineData::Evaluate: GUESS(low); the spline evaluation the image calls at 0xf77110
// NiStream: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3::LoadBinary: GUESS(low); the three-float load at 0xedbfb0, declared so every NiPoint3 view here is the same
// Origin note: NiPoint3::operator= resembles momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0);
// that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (resemblance only, not adapted)
#pragma once

#include <cstddef>
#include <cstdint>

class NiObjectNET;
class NiStream;
class NiBSplineBasisData;

struct NiPoint3
{
    // Reads the three components from a_stream.
    void LoadBinary(NiStream& a_stream);  // external 0xedbfb0

    // Copies the three components one at a time.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;
    float y;
    float z;
};

class NiBSplineData
{
public:
    // Evaluates the curve at a normalised time into a_count floats of a_result.
    void Evaluate(float a_time, float* a_result, std::int32_t a_count, NiBSplineBasisData* a_basis,
                  std::uint32_t a_handle) const;  // external 0xf77110
};

class NiBSplinePoint3Interpolator
{
public:
    // Handle value meaning the interpolator has no control points.
    static constexpr std::uint32_t kInvalidHandle = 0xFFFF;

    // Writes the point at a_time to a_value, sampling the spline only when the time changed.
    bool Update(float a_time, NiObjectNET* a_target, NiPoint3& a_value);  // compared: 0xf7ae70

    std::uint8_t unk00[0x10];          // 0x00
    float lastTime;                    // 0x10
    std::uint32_t unk14;               // 0x14
    float startTime;                   // 0x18
    float endTime;                     // 0x1C
    NiBSplineData* splineData;         // 0x20
    NiBSplineBasisData* splineBasis;   // 0x28
    NiPoint3 value;                    // 0x30
    std::uint32_t handle;              // 0x3C
};
static_assert(offsetof(NiBSplinePoint3Interpolator, lastTime) == 0x10, "lastTime sits at 0x10");
static_assert(offsetof(NiBSplinePoint3Interpolator, startTime) == 0x18, "startTime sits at 0x18");
static_assert(offsetof(NiBSplinePoint3Interpolator, splineData) == 0x20, "splineData sits at 0x20");
static_assert(offsetof(NiBSplinePoint3Interpolator, value) == 0x30, "value sits at 0x30");
static_assert(offsetof(NiBSplinePoint3Interpolator, handle) == 0x3C, "handle sits at 0x3C");
