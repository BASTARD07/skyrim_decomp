// Source exposure: binary-analysis and existing project declarations.
// Code origin: original prototype using the nearby sorted insert's storage type.
// SPDX-License-Identifier: CC0-1.0
// Function3afa90: GUESS(low)
#pragma once

#include <cstdint>

#include "../../leaves/BSTSortedArrayInsert_01.h"

// The third argument is not read. Its type is unknown.
std::uint32_t Function3afa90(const BSTSortedArrayInsert_01_ns::Sorted_3afb30& array,
    const std::uint64_t& key, const void*, bool& found);  // compared: 0x3afa90
