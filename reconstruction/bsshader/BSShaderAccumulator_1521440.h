// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// BSShaderAccumulator, BSShaderAccumulator::UpdateSunOcclusionTestResult: CRASHLOGGER_PDB(59818@2026.10.24)
// SunOcclusionTest, SunOcclusionRenderer, gSunOcclusionRenderer, QueryOcclusionPixels, query, percent, pixelCount, unk10, pending, unk15, unk00, sunOcclusionTests, unkB8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SunOcclusionRenderer
{
    std::uint32_t QueryOcclusionPixels(void* query, bool wait, bool flush);
};

extern SunOcclusionRenderer gSunOcclusionRenderer;

struct SunOcclusionTest
{
    void* query;
    float percent;
    std::uint32_t pixelCount;
    std::uint32_t unk10;
    bool pending;
    std::uint8_t unk15[0x03];
};
static_assert(offsetof(SunOcclusionTest, query) == 0x00, "SunOcclusionTest::query offset");
static_assert(offsetof(SunOcclusionTest, percent) == 0x08, "SunOcclusionTest::percent offset");
static_assert(offsetof(SunOcclusionTest, pixelCount) == 0x0C, "SunOcclusionTest::pixelCount offset");
static_assert(offsetof(SunOcclusionTest, pending) == 0x14, "SunOcclusionTest::pending offset");
static_assert(sizeof(SunOcclusionTest) == 0x18, "SunOcclusionTest size");

class BSShaderAccumulator
{
public:
    void UpdateSunOcclusionTestResult(std::uint32_t index);  // compared: 0x1521440

    std::uint8_t unk00[0x70];
    SunOcclusionTest sunOcclusionTests[3];
    std::uint8_t unkB8[0xC8];
};
static_assert(offsetof(BSShaderAccumulator, sunOcclusionTests) == 0x70, "BSShaderAccumulator::sunOcclusionTests offset");
static_assert(sizeof(BSShaderAccumulator) == 0x180, "BSShaderAccumulator size");
