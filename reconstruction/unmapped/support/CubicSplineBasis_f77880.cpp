// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: CubicSplineBasis_f77880::ComputeBasisWeights.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf77880 CubicSplineBasis_f77880::ComputeBasisWeights
// CI hash: 0xf77880 ?ComputeBasisWeights@CubicSplineBasis_f77880@@QEAAXMAEAH0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_5_o2.cpp:1068
// Adapted bodies: CubicSplineBasis_f77880::ComputeBasisWeights, from src/f4staging/f4blk_141c30000_5_o2.cpp (0x141c35d40) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "CubicSplineBasis_f77880.h"

// Computes the four cubic spline weights and the control point range for a time.
void CubicSplineBasis_f77880::ComputeBasisWeights(float time, int& start, int& end)
{
    if (*reinterpret_cast<std::uint32_t*>(&time) == *reinterpret_cast<std::uint32_t*>(&lastTime)) {
        start = first;
        end = last;
        return;
    }
    *reinterpret_cast<std::uint32_t*>(&lastTime) = *reinterpret_cast<std::uint32_t*>(&time);
    int iSpanCount = count - 3;
    int span = !(time >= 1.0f) ? int(time * iSpanCount) + 3 : count - 1;
    first = start = span - 3;
    last = end = span;
    float scaledTime = float(iSpanCount) * time;
    const float third = 1.0f / 3.0f;
    if (count >= 7) {
        int first = iSpanCount + 1;
        int second = first + 1;
        float a = span > 5 ? float(span - 5) : 0.0f;
        float b = span > 4 ? float(span - 4) : 0.0f;
        float c = float(span - 3);
        float d = float(span - 2);
        float e = span < first ? float(span - 1) : float(iSpanCount);
        float f = span < iSpanCount ? float(span) : float(iSpanCount);
        float invDB = span == 3 ? 1.0f : 0.5f;
        float invEC = span == second ? 1.0f : 0.5f;
        float invDA = span == 3 ? 1.0f : span == 4 ? 0.5f : third;
        float invEB = span == 3 || span == second ? 0.5f : third;
        float invFC = span == second ? 1.0f : span == first ? 0.5f : third;
        float tb = scaledTime - b;
        float tc = scaledTime - c;
        float dt = d - scaledTime;
        float et = e - scaledTime;
        float lower = dt * invDB;
        float upper = tc * invEC;
        float left = dt * invDA * lower;
        float middle = (lower * tb + upper * et) * invEB;
        float right = upper * (tc * invFC);
        weight0 = dt * left;
        float ta = scaledTime - a;
        weight1 = et * middle + left * ta;
        float ft = f - scaledTime;
        weight2 = middle * tb + ft * right;
        weight3 = tc * right;
    } else if (count == 6) {
        if (span == 3) {
            float dt = 1.0f - scaledTime;
            float et = 2.0f - scaledTime;
            float upper = scaledTime * 0.5f;
            float left = dt * dt;
            float middle = 0.5f * (upper * et + dt * scaledTime);
            float right = upper * (scaledTime * third);
            weight0 = dt * left;
            weight1 = left * scaledTime + et * middle;
            float ft = 3.0f - scaledTime;
            weight2 = middle * scaledTime + ft * right;
            weight3 = scaledTime * right;
        } else if (span == 4) {
            float tc = scaledTime - 1.0f;
            float et = 3.0f - scaledTime;
            float halfTime = scaledTime * 0.5f;
            float lower = 1.0f - halfTime;
            float upper = 0.5f * tc;
            float left = lower * lower;
            float middle = (lower * scaledTime + upper * et) * third;
            float right = upper * upper;
            float dt = 2.0f - scaledTime;
            weight0 = dt * left;
            weight1 = left * scaledTime + middle * et;
            weight2 = scaledTime * middle + et * right;
            weight3 = right * tc;
        } else {
            float tb = scaledTime - 1.0f;
            float tc = scaledTime - 2.0f;
            float dt = 3.0f - scaledTime;
            float lower = dt * 0.5f;
            float right = tc * tc;
            float left = (dt * third) * lower;
            float middle = 0.5f * (lower * tb + dt * tc);
            weight0 = left * dt;
            weight1 = scaledTime * left + middle * dt;
            weight2 = tb * middle + dt * right;
            weight3 = right * tc;
        }
    } else if (count == 5) {
        if (span == 3) {
            float dt = 1.0f - scaledTime;
            float et = 2.0f - scaledTime;
            float upper = scaledTime * 0.5f;
            float left = dt * dt;
            float middle = 0.5f * (upper * et + dt * scaledTime);
            float right = upper * upper;
            weight0 = dt * left;
            weight1 = left * scaledTime + middle * et;
            weight2 = middle * scaledTime + et * right;
            weight3 = scaledTime * right;
        } else {
            float tc = scaledTime - 1.0f;
            float dt = 2.0f - scaledTime;
            float halfTime = scaledTime * 0.5f;
            float right = tc * tc;
            float lower = 1.0f - halfTime;
            float left = lower * lower;
            float middle = (halfTime + tc) * lower;
            weight0 = left * dt;
            weight1 = left * scaledTime + middle * dt;
            weight2 = scaledTime * middle + dt * right;
            weight3 = right * tc;
        }
    } else if (count == 4) {
        float lower = 1.0f - scaledTime;
        float right = scaledTime * scaledTime;
        float left = lower * lower;
        weight0 = left * lower;
        weight1 = left * (scaledTime * 3.0f);
        weight2 = lower * (3.0f * right);
        weight3 = scaledTime * right;
    }
}
