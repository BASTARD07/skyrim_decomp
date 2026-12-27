// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no sibling or third-party code adapted.
// SPDX-License-Identifier: CC0-1.0
// 0x7bf290 Function7bf290
// Adapted bodies: none
#include "FreeFunction_7bf290.h"

#include <cstdlib>

namespace {
extern "C" const float kScale1b5bec8;  // 0x1b5bec8
}  // namespace

// Computes integer-part distance plus scaled fractional signed-byte difference.
float Function7bf290(std::int32_t unused, float a, float b)
{
    (void)unused;
    const std::int8_t ia = static_cast<std::int8_t>(a);
    const std::int8_t ib = static_cast<std::int8_t>(b);
    const std::int32_t diff = std::abs(ib - ia);
    const float fa = static_cast<float>(ia);
    const std::int8_t ra = static_cast<std::int8_t>((a - fa) * kScale1b5bec8);
    const std::int8_t rb = static_cast<std::int8_t>((b - fa) * kScale1b5bec8);
    float result = static_cast<float>(diff);
    if (rb > ra) {
        result += static_cast<float>(rb - ra);
    } else {
        result -= static_cast<float>(ra - rb);
    }
    return result;
}
