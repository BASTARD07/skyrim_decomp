// Source exposure: binary-analysis (the pinned image listing; through FreeFunction_c55840.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc54d80 FactorizeChainRange_c54d80
// CI hash: 0xc54d80 ?FactorizeChainRange_c54d80@@YAXHHPEBUAngularLimit_c55840@@PEAUChainBodyEntry_c54d80@@@Z
// Adapted bodies: none.
#include "FreeFunction_c54d80.h"

// Seeds the carry matrix from the predecessor body and factorizes a range of articulated-chain bodies.
void FactorizeChainRange_c54d80(
    std::int32_t               a_startIndex,
    std::int32_t               a_endIndex,
    const AngularLimit_c55840* a_limits,
    ChainBodyEntry_c54d80*     a_bodies)
{
    std::int32_t start = a_startIndex - 1;
    start = start < 0 ? 0 : start;

    SpatialMat_c55760        carryMat;
    const SpatialMat_c55760* prevMat;
    if (start != 0) {
        const SpatialMat_c55760& src = a_bodies[start - 1].matE;
        for (int k = 0; k < 6; ++k) {
            carryMat.upper[k] = src.upper[k];
        }
        for (int k = 0; k < 6; ++k) {
            carryMat.lower[k] = src.lower[k];
        }
        prevMat = &a_bodies[start - 1].matC;
    } else {
        const __m128 zero = _mm_setzero_ps();  // zero matrix for the chain root
        for (int k = 0; k < 6; ++k) {
            carryMat.upper[k] = zero;
        }
        for (int k = 0; k < 6; ++k) {
            carryMat.lower[k] = zero;
        }
        prevMat = &carryMat;
    }

    if (start < a_endIndex) {
        ChainBodyEntry_c54d80*     body = &a_bodies[start];
        const AngularLimit_c55840* limit = &a_limits[start];
        std::uint32_t              remainingAfter = (static_cast<std::uint32_t>(a_endIndex) - static_cast<std::uint32_t>(start)) - 1u;
        for (std::int32_t i = start; i < a_endIndex; ++i) {
            FactorizeBody_c54f40(remainingAfter != 0, body, limit, &carryMat, &prevMat);
            --remainingAfter;
            ++limit;
            ++body;
        }
    }
}
