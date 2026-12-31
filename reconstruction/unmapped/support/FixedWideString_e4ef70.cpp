// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstructed from the pinned image listing and the companion comparison in FixedWideString_e4f520.cpp.
// SPDX-License-Identifier: CC0-1.0
// 0xe4ef70 FixedWideString::IsLessThanBounded
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: compares as in FixedWideString_e4f520.cpp in this project (CC0-1.0), also testing the slice limit.
#include "FixedWideString_e4ef70.h"

// Compares the fixed string with the slice, stopping at a difference, a terminator or either limit.
// NOTE: original reads the first character of the fixed string even when its length is zero, unless the slice is empty. If
// it matches, is no terminator and the slice has more, the count wraps, and only a difference, a terminator or the end of
// the slice stops the reading.
bool FixedWideString::IsLessThanBounded(const WideStringSlice* a_rhs) const
{
    std::size_t rightRemaining = a_rhs->length;
    std::size_t leftRemaining = length;
    int result = static_cast<int>(leftRemaining);
    if (rightRemaining != 0) {
        const int rightLength = static_cast<int>(rightRemaining);
        const std::uint16_t* leftPos = chars;
        const std::uint16_t* rightPos = a_rhs->data;
        bool rightExhausted;
        int leftChar;
        int rightChar;
        do {
            rightChar = *rightPos++;
            leftChar = *leftPos++;
            --rightRemaining;
            rightExhausted = rightRemaining == 0;
            if (rightExhausted || rightChar == 0 || rightChar != leftChar) {
                break;
            }
            --leftRemaining;
        } while (leftRemaining != 0);
        // Only a shared terminator before either limit leaves the lengths to decide the order.
        if (rightChar == leftChar && leftRemaining != 0 && !rightExhausted) {
            return (result - rightLength) < 0;
        }
        result = leftChar - rightChar;
    }
    return result < 0;
}
