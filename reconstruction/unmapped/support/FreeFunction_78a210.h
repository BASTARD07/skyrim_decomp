// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function78a210, UintArray78a210, data, unk08, count, array, needle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct UintArray78a210 {
    std::uint32_t* data;
    std::uint64_t unk08;
    std::uint32_t count;
};

static_assert(offsetof(UintArray78a210, data) == 0x00, "data offset");
static_assert(offsetof(UintArray78a210, count) == 0x10, "count offset");

std::uint32_t Function78a210(const UintArray78a210* array, const std::uint32_t* needle);  // compared: 0x78a210
