// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Nested1460320, unk00: GUESS(low) STANDIN; a part of requests; only its size is known
#pragma once

#include <cstdint>

// A part of requests. Its copy constructor (0x1460320) and its destructor are called but not reconstructed here.
struct Nested1460320
{
    Nested1460320(const Nested1460320& a_other);
    ~Nested1460320();

    std::uint64_t unk00[68];  // 00
};
