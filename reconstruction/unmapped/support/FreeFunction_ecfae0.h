// Source exposure: binary-analysis and existing project declarations.
// Code origin: prototype adapted from FreeFunction_3afa90.h at e3ee5a012c05, CC0-1.0, using the existing sorted-array bases.
// SPDX-License-Identifier: CC0-1.0
// Functionecfae0: GUESS(low)
#pragma once

#include <cstdint>

#include "../../leaves/BSTSortedArrayInsert_01.h"

// Sorted_ecfae0: GUESS(low) STANDIN
// The search reads data at +0 and size at +16.
// The original container is unknown. No particular Insert specialization is implied.
struct Sorted_ecfae0 : BSTSortedArrayInsert_01_ns::HeapStorage<std::uint64_t>,
                       BSTSortedArrayInsert_01_ns::ArrayBase {};

// The third argument is unused and its type is unknown.
std::uint32_t Functionecfae0(const Sorted_ecfae0& array,
    const std::uint64_t& key, const void*, bool& found);  // compared: 0xecfae0
