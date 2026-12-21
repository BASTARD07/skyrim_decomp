// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa87060 Functiona87060
// Adapted bodies: none
#include "FreeFunction_a87060.h"

constexpr std::uint64_t kMaxInt64Unsigned = 0x7FFFFFFFFFFFFFFFULL;
constexpr double kMinInt64Double = -9223372036854775808.0;
constexpr double kMaxInt64DoubleExclusive = 9223372036854775808.0;

// Checks whether the tagged value can be represented as a signed 64-bit integer.
bool Functiona87060(const Valuea87060* a_value)
{
    switch (a_value->kind) {
    case 1:
        return true;
    case 2:
        return a_value->u64 <= kMaxInt64Unsigned;
    case 3:
        if (a_value->f64 >= kMinInt64Double && a_value->f64 < kMaxInt64DoubleExclusive) {
            double intPart;
            return modf(a_value->f64, &intPart) == 0.0;
        }
        return false;
    default:
        return false;
    }
}
