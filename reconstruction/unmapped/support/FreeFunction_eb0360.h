// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneb0360, Pool_eb0360, data, first, count, Allocate_eb0360: GUESS(low)
#pragma once

#include <cstddef>

struct Pool_eb0360
{
    unsigned char* data;
    unsigned char first;
    unsigned char count;
};

extern "C" unsigned char* Allocate_eb0360(std::size_t bytes, unsigned alignment);

void Functioneb0360(Pool_eb0360* pool, std::size_t stride, unsigned char count);
