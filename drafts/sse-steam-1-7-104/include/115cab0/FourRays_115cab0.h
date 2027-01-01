// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// FourRays_115cab0, FourVectors_115cab0, lanes, from, inverseDirection, activeRays: GUESS(low) STANDIN; no run-time type information names them
// a_from0, a_from1, a_from2, a_from3, a_inverse0, a_inverse1, a_inverse2, a_inverse3, a_activeRays: GUESS(low)
// Vector_115aab0, quad: from KdTree_115aab0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bshavok/KdTree_115aab0.h"

// Four vectors, one coordinate to a register.
struct FourVectors_115cab0
{
    Vector_115aab0 lanes[3];  // 00, x, y and z of all four
};
static_assert(sizeof(FourVectors_115cab0) == 0x30, "FourVectors_115cab0 size");

// Four rays that are cast together.
struct FourRays_115cab0
{
    FourRays_115cab0(const Vector_115aab0& a_from0, const Vector_115aab0& a_inverse0, const Vector_115aab0& a_from1, const Vector_115aab0& a_inverse1,
        const Vector_115aab0& a_from2, const Vector_115aab0& a_inverse2, const Vector_115aab0& a_from3, const Vector_115aab0& a_inverse3, std::int32_t a_activeRays);  // compared: 0x115cab0

    FourVectors_115cab0 from;              // 00
    FourVectors_115cab0 inverseDirection;  // 30, guess: a cast multiplies with it where a direction would divide
    std::int32_t        activeRays;        // 60, guess: one bit for each ray that is in use
};
static_assert(offsetof(FourRays_115cab0, inverseDirection) == 0x30, "FourRays_115cab0::inverseDirection offset");
static_assert(offsetof(FourRays_115cab0, activeRays) == 0x60, "FourRays_115cab0::activeRays offset");
