// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x256310 Owner256310::Function256310
// Adapted bodies: none.
// CI hash: 0x256310 ?Function256310@Owner256310@@SAMHH@Z
#include "Owner256310_256310.h"

namespace
{
    const std::int32_t kRowMultiplier = 0x29;
    const std::int32_t kShift = 13;
    const std::int32_t kQuadratic = 0x3d73;
    const std::int32_t kLinear = 0xc0ae5;
    const std::int32_t kOffset = 0x2df722f3;
    const float kScale = 1.0f / 1073741824.0f;
}

// Hashes the two coordinates into a non-negative integer and scales it to a float.
float Owner256310::Function256310(std::int32_t a_x, std::int32_t a_y)
{
    std::int32_t n = a_y * kRowMultiplier + a_x;
    n = n ^ static_cast<std::int32_t>(static_cast<std::uint32_t>(n) << kShift);
    std::int32_t v = (n * n * kQuadratic + kLinear) * n - kOffset;
    v &= 0x7fffffff;
    return static_cast<float>(v) * kScale;
}
