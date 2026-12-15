// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// NiBlendColorInterpolator, NiBlendColorInterpolator::LoadBinary_140CE0DF0: CRASHLOGGER_PDB(59818@2026.10.24)
// NiColorA, NiColorA::r, NiColorA::g, NiColorA::b, NiColorA::a, NiColorA::LoadBinary, NiColorA::operator==, kInvalidColor: GUESS(low)
// NiBlendInterpolator, NiBlendInterpolator::LoadBinary, NiBlendInterpolator::unk08: GUESS(low)
// NiBlendColorInterpolator::colorValue, NiBlendColorInterpolator::colorUpdated: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class NiStream;

struct NiColorA
{
    float r;  // 00
    float g;  // 04
    float b;  // 08
    float a;  // 0C

    // Reads the four components from the stream.
    void LoadBinary(NiStream& a_stream);

    // Component-wise equality.
    bool operator==(const NiColorA& a_rhs) const
    {
        return r == a_rhs.r && g == a_rhs.g && b == a_rhs.b && a == a_rhs.a;
    }
};
static_assert(sizeof(NiColorA) == 0x10, "NiColorA size");

// Sentinel colour held in the image.
extern const NiColorA kInvalidColor;

class NiBlendInterpolator
{
public:
    // Loads the base interpolator data.
    void LoadBinary(NiStream& a_stream);
    std::uint8_t unk08[0x48];  // 08
};

class NiBlendColorInterpolator : public NiBlendInterpolator
{
public:
    // Loads the base data and the colour, then flags the colour as set when it differs from the sentinel.
    void LoadBinary_140CE0DF0(NiStream& a_stream);

    NiColorA colorValue;  // 48
    bool colorUpdated;  // 58
};
static_assert(offsetof(NiBlendColorInterpolator, colorValue) == 0x48, "colorValue offset");
static_assert(offsetof(NiBlendColorInterpolator, colorUpdated) == 0x58, "colorUpdated offset");
