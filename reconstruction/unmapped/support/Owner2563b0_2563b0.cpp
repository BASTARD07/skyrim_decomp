// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x256310 (unmapped/support/Owner256310_256310): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x2563b0 Owner2563b0::Function2563b0
// Adapted bodies: none.
// CI hash: 0x2563b0 ?Function2563b0@Owner2563b0@@SAMHH@Z
#include "Owner2563b0_2563b0.h"

namespace
{
    const std::int32_t kRowMultiplier = 0x3d;
    const std::int32_t kShift = 13;
    const std::int32_t kQuadratic = 0x3b71;
    const std::int32_t kLinear = 0xc0079;
    const std::int32_t kOffset = 0x2e5745ed;
    const float kScale = 1.0f / 1073722496.0f;
}

// Hashes the two coordinates into a non-negative integer and scales it to a float.
float Owner2563b0::Function2563b0(std::int32_t a_x, std::int32_t a_y)
{
    std::int32_t n = a_y * kRowMultiplier + a_x;
    n = n ^ static_cast<std::int32_t>(static_cast<std::uint32_t>(n) << kShift);
    std::int32_t v = (n * n * kQuadratic + kLinear) * n - kOffset;
    v &= 0x7fffffff;
    return static_cast<float>(v) * kScale;
}
