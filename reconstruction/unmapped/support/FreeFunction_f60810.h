// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionf60810: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

bool Functionf60810(
    float a_time,
    const void* a_keys,
    std::uint32_t a_count,
    std::uint32_t* a_outIndex,
    std::uint8_t a_stride);  // compared: 0xf60810
