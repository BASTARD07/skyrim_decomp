// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// LowBitsToFlag_614440: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cmath>

// LowBitsToFlag_614440: GUESS(low)
struct PackedTag {
    // volatile: packed tag storage byte is re-read independently in each switch arm
    volatile std::uint8_t tag : 2;
};

extern "C" std::uint32_t LowBitsToFlag_614440(std::uint32_t* src, std::uint32_t* dst);
