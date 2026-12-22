// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione44620, Buffer_e44620, data, size: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <cstring>

struct Buffer_e44620 {
    std::uint16_t* data;
    std::size_t size;
};

void Functione44620(Buffer_e44620* buffer, std::size_t start, std::size_t count);
