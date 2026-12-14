// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing. Stamped as a twin of matched 0xe2bf20 (unmapped/support/PagedPoolE2bf20): source copied, names replaced by placeholders. Generated from matched 0xe2ce70 (unmapped/support/Ownere2ce70). Instance-specific types and layout are inferred.
// SPDX-License-Identifier: CC0-1.0
// Functione82700, Ownere82700, unk00, pageCount, pageCapacity, pages: GUESS(low) STANDIN
#pragma once
#include "PagedPoolE2bf20.h"

struct Ownere82700 {
    std::uint64_t unk00;
    std::size_t pageCount;
    std::size_t pageCapacity;
    void** pages;

    void Functione82700(std::size_t a_pageIndex);
};
