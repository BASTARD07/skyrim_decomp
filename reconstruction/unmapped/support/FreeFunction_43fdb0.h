// Source exposure: mixed (the pinned image listing; the platform's DirectXMath header, included and not copied).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Helper43fdb0, a_value, a_mode: GUESS(low); the spelling of the merged unmapped/support/FreeFunction_4402e0.h
// WaveMode, kTwoWaves, kCosineProduct, kCosineProductAndSine, kSineSum: GUESS(low)
// g_sineCubed18c0e04, g_sineFifth18c0e08, g_sineSeventh18c0e0c, g_cosineOne18c0e10, g_cosineSquared18c0e14, g_cosineFourth18c0e18, g_cosineSixth18c0e1c: GUESS(low)
// g_waves18c1000, g_waves18c1010, g_ripple18c1020, g_waves18c1030, g_waves18c1040: GUESS(low)
#pragma once

#include <cstdint>

#include <DirectXMath.h>

// guess: the ways to swing with the time. Any other mode gives a fixed number.
enum WaveMode : std::int32_t
{
    kTwoWaves = 0,               // a cosine plus a scaled sine
    kCosineProduct = 1,          // three cosines multiplied, one of them twice, plus a scaled sine
    kCosineProductAndSine = 2,   // four cosines multiplied, plus a scaled sine
    kSineSum = 3                 // four sines added and scaled
};

// The factors of the sine polynomial: for the third, fifth and seventh power.
extern const float g_sineCubed18c0e04;    // external: 0x18c0e04
extern const float g_sineFifth18c0e08;    // external: 0x18c0e08
extern const float g_sineSeventh18c0e0c;  // external: 0x18c0e0c

// The factors of the cosine polynomial: the constant, then for the second, fourth and sixth power.
extern const float g_cosineOne18c0e10;      // external: 0x18c0e10
extern const float g_cosineSquared18c0e14;  // external: 0x18c0e14
extern const float g_cosineFourth18c0e18;   // external: 0x18c0e18
extern const float g_cosineSixth18c0e1c;    // external: 0x18c0e1c

extern const DirectX::XMVECTORF32 g_waves18c1000;   // external: 0x18c1000, two frequencies, the scale of the sine, and the fixed number
extern const DirectX::XMVECTORF32 g_waves18c1010;   // external: 0x18c1010, four frequencies
extern const DirectX::XMVECTORF32 g_ripple18c1020;  // external: 0x18c1020, the scale of the sine, four times
extern const DirectX::XMVECTORF32 g_waves18c1030;   // external: 0x18c1030, four frequencies
extern const DirectX::XMVECTORF32 g_waves18c1040;   // external: 0x18c1040, a frequency, its scale, and in the last part the scale of a sum

float Helper43fdb0(float a_value, std::int32_t a_mode);  // compared: 0x43fdb0
