// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione8df10, Pages_e8df10, count, pageCount, unknown, pages, Grow_e8df10: GUESS(low)
#pragma once

#include <cstddef>

struct Pages_e8df10
{
    std::size_t count;
    std::size_t pageCount;
    std::size_t unknown;
    double** pages;
};

extern "C" void Grow_e8df10(Pages_e8df10* values, std::size_t page);

void Functione8df10(Pages_e8df10* values, const double* value);
