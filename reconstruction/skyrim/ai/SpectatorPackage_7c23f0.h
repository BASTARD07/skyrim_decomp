// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; merged units; the pinned image listing).
// Code origin: declarations; SpectatorPackage and its pairs come from the merged skyrim/ai/SpectatorPackage_7c1200.h.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/font.cpp:2686 resembles Max (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:7509 resembles Max (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140769830.cpp:332 resembles Max (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:29680 resembles Min (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141af69c0.cpp:188 resembles Min (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// g_zeroPoint331c458: GUESS(low); named as in the merged gamebryo/nimain/NiPoint3_331c458.h, which cannot be included here because it defines NiPoint3 again
// Names from the included header, labelled there: SpectatorPackage, SpectatorThreatInfo, ComputeCenterPoint, NiPoint3
// Max, Min, RaiseTo, LowerTo, a_first, a_second, a_high, a_low, a_point: GUESS(low)
// threatCount, placeCount, high, low, index, threat, center, farthestSquared, farthestRadius, distanceSquared: GUESS(low)
#pragma once

#include "skyrim/ai/SpectatorPackage_7c1200.h"

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

// The larger of two numbers.
inline float Max(float a_first, float a_second)
{
    return a_first > a_second ? a_first : a_second;
}

// The smaller of two numbers.
inline float Min(float a_first, float a_second)
{
    return a_first < a_second ? a_first : a_second;
}

// Raises the upper corner of a box until the point lies below it on all three axes.
inline void RaiseTo(NiPoint3& a_high, const NiPoint3& a_point)
{
    a_high.x = Max(a_point.x, a_high.x);
    a_high.y = Max(a_point.y, a_high.y);
    a_high.z = Max(a_point.z, a_high.z);
}

// Lowers the lower corner of a box until the point lies above it on all three axes.
inline void LowerTo(NiPoint3& a_low, const NiPoint3& a_point)
{
    a_low.x = Min(a_point.x, a_low.x);
    a_low.y = Min(a_point.y, a_low.y);
    a_low.z = Min(a_point.z, a_low.z);
}
