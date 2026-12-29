// Source exposure: binary-analysis (the pinned image listing; through FreeFunction_c55840.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SpatialMat_c55760, AngularLimit_c55840: declared and labelled in the included headers
// ChainBodyEntry_c54d80, matA, matB, matC, matD, matE, FactorizeBody_c54f40, FactorizeChainRange_c54d80, a_hasNext, a_body, a_limit, a_scratchMat, a_prevMat, a_startIndex, a_endIndex, a_limits, a_bodies: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstdint>
#include <intrin.h>

#include "bshavok/FreeFunction_c55840.h"

struct alignas(16) ChainBodyEntry_c54d80
{
    SpatialMat_c55760 matA;  // 000
    SpatialMat_c55760 matB;  // 0C0
    SpatialMat_c55760 matC;  // 180
    SpatialMat_c55760 matD;  // 240
    SpatialMat_c55760 matE;  // 300
};
static_assert(sizeof(ChainBodyEntry_c54d80) == 0x3C0, "ChainBodyEntry_c54d80 size");

void FactorizeBody_c54f40(
    bool                       a_hasNext,
    ChainBodyEntry_c54d80*     a_body,
    const AngularLimit_c55840* a_limit,
    SpatialMat_c55760*         a_scratchMat,
    const SpatialMat_c55760**  a_prevMat);  // callee at 0xc54f40

void FactorizeChainRange_c54d80(
    std::int32_t               a_startIndex,
    std::int32_t               a_endIndex,
    const AngularLimit_c55840* a_limits,
    ChainBodyEntry_c54d80*     a_bodies);  // compared: 0xc54d80
