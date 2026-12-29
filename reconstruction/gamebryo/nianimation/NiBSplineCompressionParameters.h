// Source exposure: mixed (existing spline reconstructions and their community declarations).
// Code origin: shared parameter operations from the compressed B-spline interpolators.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiStream, iStr, oStr, _absoluteCurrentPos, _readFn, _writeFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBSplineCompressionParameters, values, invalidCompressionParameter: GUESS(low); from the repeated float arrays and their initializers
#pragma once

#include "NiBSplineInterpolator.h"

#include <limits>

constexpr float invalidCompressionParameter = std::numeric_limits<float>::max();

template <std::uint32_t Count>
struct NiBSplineCompressionParameters
{
    float values[Count];

    // The transform constructor leaves its six parameters uninitialized.
    NiBSplineCompressionParameters() = default;

    // Single-channel interpolators initialize both parameters to the same sentinel.
    explicit NiBSplineCompressionParameters(float value)
    {
        for (std::uint32_t i = 0; i < Count; ++i) {
            values[i] = value;
        }
    }

    // Copy one float at a time, as in the interpolators' CopyMembers methods.
    NiBSplineCompressionParameters& operator=(const NiBSplineCompressionParameters& other)
    {
        for (std::uint32_t i = 0; i < Count; ++i) {
            values[i] = other.values[i];
        }
        return *this;
    }

    // The stream transfers all parameters in one block of floats.
    void LoadBinary(NiStream& stream)
    {
        auto* binary = stream.iStr;
        std::uint32_t width = sizeof(float);
        const auto transferred = binary->_readFn(binary, values, sizeof(values), &width, 1);
        binary->_absoluteCurrentPos += transferred;
    }

    // Advance by the number of bytes actually written.
    void SaveBinary(NiStream& stream) const
    {
        auto* binary = stream.oStr;
        std::uint32_t width = sizeof(float);
        const auto transferred = binary->_writeFn(binary, values, sizeof(values), &width, 1);
        binary->_absoluteCurrentPos += transferred;
    }

    // Compare float values so the two signs of zero compare equal.
    bool operator==(const NiBSplineCompressionParameters& other) const
    {
        for (std::uint32_t i = 0; i < Count; ++i) {
            if (values[i] != other.values[i]) {
                return false;
            }
        }
        return true;
    }
};
