// Source exposure: binary-analysis (the pinned image listing and the merged declaration in bshavok/FreeFunction_c4de70.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ReadKnots, FindSpan, ReadWordAndAdvance, ReadByteAndAdvance, a_data, a_lastPoint, a_degree, a_time, a_frame, a_knots, value, low, high, mid, lastPoint, degree, lastKnot, span, i: GUESS(low); the merged bshavok/FreeFunction_c4de70.h names the function
#pragma once

#include <cstdint>

// guess: reads the head of a curve and the knots around a time; the result is the number of the span the time lies in.
std::int32_t ReadKnots(const std::uint8_t*& a_data, std::int32_t& a_lastPoint, std::int32_t& a_degree, std::uint8_t a_time, float a_frame, float* a_knots);  // compared: 0xc4df90
