// Source exposure: binary-analysis and existing project declarations.
// Code origin: original prototype using the nearby sorted insert's storage type, adapted from the unpublished local 0x3afa90 search seed.
// SPDX-License-Identifier: CC0-1.0
// Function951a10: GUESS(low)
#pragma once

#include <cstdint>

#include "../../leaves/BSTSortedArrayInsert_01.h"

// The third argument is not read. Its type is unknown.
std::uint32_t Function951a10(const BSTSortedArrayInsert_01_ns::Sorted_951b40& array,
    const std::uint64_t& key, const void*, bool& found);  // compared: 0x951a10
