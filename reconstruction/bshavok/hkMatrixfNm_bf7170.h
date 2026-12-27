// Source exposure: mixed (the pinned image listing; through hkReferencedObject_af3a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkVectorNf, hkMatrixfNm: GUESS(low) STANDIN; only what these functions need is declared
// GetSplat, _data, numElements, SetSize, SetOuterProduct, elements: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_af3a50.h"

class hkVectorNf
{
public:
    __m128 GetSplat(std::int32_t a_index) const
    {
        const hkVector4&   source = _data[a_index >> 2];
        const std::int32_t lane = a_index & 3;
        __m128             value;
        // NOTE: original quirk, the last lane is tested for although only four lanes exist.
        if (lane == 0) {
            // copies this lane into all four
            value = _mm_shuffle_ps(source.quad, source.quad, _MM_SHUFFLE(0, 0, 0, 0));
        } else if (lane == 1) {
            // copies this lane into all four
            value = _mm_shuffle_ps(source.quad, source.quad, _MM_SHUFFLE(1, 1, 1, 1));
        } else if (lane == 2) {
            // copies this lane into all four
            value = _mm_shuffle_ps(source.quad, source.quad, _MM_SHUFFLE(2, 2, 2, 2));
        } else if (lane == 3) {
            // copies this lane into all four
            value = _mm_shuffle_ps(source.quad, source.quad, _MM_SHUFFLE(3, 3, 3, 3));
        }
        return value;
    }

    hkVector4*   _data;        // 00
    std::int32_t numElements;  // 08
};

class hkMatrixfNm
{
public:
    void SetSize(std::int32_t a_rows, std::int32_t a_columns);  // callee at 0xbf6b10
    void SetOuterProduct(const hkVectorNf& a_column, const hkVectorNf& a_row);

    hkVector4* elements;  // 00
};
